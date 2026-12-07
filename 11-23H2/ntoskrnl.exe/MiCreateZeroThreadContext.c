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
  __int64 v7; // r8
  __int64 v8; // r9
  _KEVENT *v9; // rbp
  int v10; // edi
  int v11; // r9d
  _QWORD *v12; // r11
  _KEVENT *result; // rax

  Blink = (int)a1[10].Blink[3].Blink;
  ClosestNodeWithProcessors = MiGetClosestNodeWithProcessors(Blink);
  v4 = ClosestNodeWithProcessors;
  LODWORD(v4) = ClosestNodeWithProcessors | 0x80000000;
  v5 = ClosestNodeWithProcessors;
  PoolMm = (_KEVENT *)ExAllocatePoolMm(64LL, 0x190uLL, 0x745A694Du, v4);
  v9 = PoolMm;
  if ( PoolMm )
  {
    MiInitializeColorTable(&PoolMm[14].Header.WaitListHead.Blink, Blink, v7, v8);
    MiInitializePageColorBase(0LL, v5 + 1, (__int64)&v9[15].Header.WaitListHead);
    v10 = v5 << byte_140C65B4D;
    v11 = (__rdtsc() >> 4) & (unsigned __int16)((1 << byte_140C65B4E) - 1);
    *v12 = v9 + 16;
    v9[16].Header.LockNV = v10 | v11;
    if ( (unsigned int)MiCreateUltraThreadContext((__int64)&v9[8].Header.WaitListHead.Blink, (__int64)v12, 14, 1) )
    {
      KeInitializeEvent(v9 + 6, SynchronizationEvent, 0);
      result = v9;
      v9[3].Header.WaitListHead.Blink = a1;
      return result;
    }
    ExFreePoolWithTag(v9, 0);
  }
  return 0LL;
}
