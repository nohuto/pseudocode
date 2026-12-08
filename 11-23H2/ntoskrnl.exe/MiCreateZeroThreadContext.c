/*
 * XREFs of MiCreateZeroThreadContext
 * Callers:
 *     MiStartZeroEngineThreads
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     MiCreateUltraThreadContext
 *     MiGetClosestNodeWithProcessors
 *     MiInitializeColorTable
 *     MiInitializePageColorBase
 */

_KEVENT *__fastcall MiCreateZeroThreadContext(struct _LIST_ENTRY *a1)
{
  int Blink; // esi
  unsigned int ClosestNodeWithProcessors; // eax
  __int64 v4; // r9
  unsigned int v5; // edi
  _KEVENT *PoolMm; // rax
  _KEVENT *v7; // rbp
  int v8; // edi
  int v9; // r9d
  _QWORD *v10; // r11
  _KEVENT *result; // rax

  Blink = (int)a1[10].Blink[3].Blink;
  ClosestNodeWithProcessors = MiGetClosestNodeWithProcessors(Blink);
  v4 = ClosestNodeWithProcessors;
  LODWORD(v4) = ClosestNodeWithProcessors | 0x80000000;
  v5 = ClosestNodeWithProcessors;
  PoolMm = (_KEVENT *)ExAllocatePoolMm(64LL, 0x190uLL, 0x745A694Du, v4);
  v7 = PoolMm;
  if ( PoolMm )
  {
    MiInitializeColorTable(&PoolMm[14].Header.WaitListHead.Blink, Blink);
    MiInitializePageColorBase(0LL, v5 + 1, (__int64)&v7[15].Header.WaitListHead);
    v8 = v5 << byte_140C65B4D;
    v9 = (__rdtsc() >> 4) & (unsigned __int16)((1 << byte_140C65B4E) - 1);
    *v10 = v7 + 16;
    v7[16].Header.LockNV = v8 | v9;
    if ( (unsigned int)MiCreateUltraThreadContext((__int64)&v7[8].Header.WaitListHead.Blink, (__int64)v10, 14, 1) )
    {
      KeInitializeEvent(v7 + 6, SynchronizationEvent, 0);
      result = v7;
      v7[3].Header.WaitListHead.Blink = a1;
      return result;
    }
    ExFreePoolWithTag(v7, 0);
  }
  return 0LL;
}
