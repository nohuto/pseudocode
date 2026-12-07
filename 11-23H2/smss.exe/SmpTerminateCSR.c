/*
 * XREFs of SmpTerminateCSR
 * Callers:
 *     SmpDestroyControlBlock
 *     SmpStopCsr
 * Callees:
 *     SmpDereferenceKnownSubSys
 *     SmpSessionIdToInitialSessionIndex
 *     SmpSetCoreProcessIds
 *     SmpTerminateProcessAndWait
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForSubSysStartup
 */

__int64 __fastcall SmpTerminateCSR(unsigned int a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  __int64 v3; // r8
  _RTL_SRWLOCK **Ptr; // r10
  _RTL_SRWLOCK *v5; // rax
  _RTL_SRWLOCK **v6; // rdi
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  _RTL_SRWLOCK v10[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-10h] BYREF

  v1 = a1;
  v10[1].Ptr = v10;
  v10[0].Ptr = v10;
  SmpWaitForSubSysStartup(a1, 0, v10, (__int64)v11);
  SmpUnlockKnownSubSysList((__int64)v11);
  if ( v10[0].Ptr != v10 )
  {
    if ( (unsigned int)SmpSessionIdToInitialSessionIndex(v1) != -1 )
    {
      LOBYTE(v3) = 1;
      v12 = 0LL;
      SmpSetCoreProcessIds(v2, (_BYTE **)&v12, v3);
      Ptr = (_RTL_SRWLOCK **)v10[0].Ptr;
    }
    do
    {
      if ( Ptr[1] != v10 || (v5 = *Ptr, (*Ptr)[1].Ptr != Ptr) )
      {
        __fastfail(3u);
      }
      v10[0].Ptr = *Ptr;
      v6 = Ptr - 9;
      v5[1].Ptr = v10;
      v7 = SmpTerminateProcessAndWait((__int64)(Ptr - 9));
      if ( v7 < 0 )
      {
        v8 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v8 + 2] = 223;
        SmpGlobalLog[2 * v8 + 3] = v7;
        *(_QWORD *)&SmpGlobalLog[2 * v8 + 4] = v1;
      }
      SmpDereferenceKnownSubSys(v6);
      Ptr = (_RTL_SRWLOCK **)v10[0].Ptr;
    }
    while ( v10[0].Ptr != v10 );
  }
  return 0LL;
}
