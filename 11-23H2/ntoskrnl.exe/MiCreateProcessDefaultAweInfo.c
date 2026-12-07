/*
 * XREFs of MiCreateProcessDefaultAweInfo
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiCreateUserPhysicalView
 * Callees:
 *     MiAllocateAweInfo
 *     MiDeleteAweInfo
 *     MiLockAweVadsExclusive
 *     MiUnlockAweVadsExclusive
 */

__int64 __fastcall MiCreateProcessDefaultAweInfo(KPROCESSOR_MODE a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  _KPROCESS *Process; // rbp
  unsigned __int64 v5; // r15
  _DWORD *v6; // rbx
  __int64 result; // rax
  int v8; // edi
  _DWORD *v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v5 = Process[1].ActiveProcessors.StaticBitmap[28];
  v6 = *(_DWORD **)(v5 + 376);
  v9 = v6;
  if ( !v6 )
  {
    result = MiAllocateAweInfo(0LL, 1, 0, a1, (__int64 *)&v9);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = 0;
    MiLockAweVadsExclusive((__int64)CurrentThread);
    v6 = v9;
    if ( !*(_QWORD *)(Process[1].ActiveProcessors.StaticBitmap[28] + 376) )
    {
      *(_QWORD *)(v5 + 376) = v9;
      v8 = 1;
    }
    MiUnlockAweVadsExclusive((__int64)CurrentThread);
    if ( !v8 )
    {
      MiDeleteAweInfo((ULONG_PTR)KeGetCurrentThread()->ApcState.Process, v9);
      v6 = *(_DWORD **)(Process[1].ActiveProcessors.StaticBitmap[28] + 376);
    }
  }
  *a2 = v6;
  return 0LL;
}
