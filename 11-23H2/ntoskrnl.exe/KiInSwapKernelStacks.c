/*
 * XREFs of KiInSwapKernelStacks
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     KeGetNextKernelStackSegment
 *     KiFastReadyThread
 *     memset
 *     MiInPageSingleKernelStack
 */

char __fastcall KiInSwapKernelStacks(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // r8
  char result; // al
  __int64 v5; // rcx
  _QWORD v6[8]; // [rsp+20h] [rbp-40h] BYREF

  do
  {
    v2 = a1 - 27;
    a1 = (_QWORD *)*a1;
    memset(v6, 0, sizeof(v6));
    if ( (MiFlags & 0x40) != 0 )
    {
      KeGetNextKernelStackSegment((_KTHREAD *)v2, v6, 1);
      do
      {
        MiInPageSingleKernelStack((ULONG_PTR)v2, v6);
      }
      while ( KeGetNextKernelStackSegment((_KTHREAD *)v2, v6, 0) );
      if ( (*((_DWORD *)v2 + 29) & 0x800000) != 0 )
      {
        v5 = v2[12];
        v6[4] &= v3;
        v6[5] &= v3;
        v6[6] &= v3;
        v6[7] &= v3;
        v6[0] = v5 + (unsigned int)KeDecoupledStateSaveAreaLength;
        v6[2] = v5;
        v6[3] = v6[0];
        v6[1] = v6[0] - 12288LL;
        MiInPageSingleKernelStack((ULONG_PTR)v2, v6);
      }
    }
    _interlockedbittestandset((volatile signed __int32 *)v2 + 30, 0x11u);
    result = KiFastReadyThread((__int64)v2);
  }
  while ( a1 );
  return result;
}
