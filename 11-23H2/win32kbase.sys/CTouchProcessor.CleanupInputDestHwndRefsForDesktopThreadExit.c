/*
 * XREFs of ?CleanupInputDestHwndRefsForDesktopThreadExit@CTouchProcessor@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     _lambda_eba40ec2e57c463160aa5102b24468e6_::operator()
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CleanupInputDestHwndRefsForDesktopThreadExit(PERESOURCE *this)
{
  __int64 v2; // rcx
  PERESOURCE Flink; // rdi
  char v4; // al
  PERESOURCE v5; // rbx
  unsigned int v6; // r14d
  char *SharedWaiters; // r12
  __int64 i; // r15
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE v12[48]; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v12, this + 4, 0LL);
  Flink = this[7];
  v4 = 0;
  LOBYTE(v13) = 0;
  if ( Flink != (PERESOURCE)(this + 7) )
  {
    do
    {
      v6 = 0;
      SharedWaiters = (char *)Flink[2].SharedWaiters;
      for ( i = *(_QWORD *)&Flink[2].ActiveCount; v6 < LODWORD(Flink->ExclusiveWaiters); ++v6 )
      {
        lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(
          v2,
          (CInputDest *)&SharedWaiters[160 * v6 + 16],
          (char *)&v13);
        v9 = 480LL * v6;
        lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(v10, (CInputDest *)(v9 + i + 24), (char *)&v13);
        lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(v11, (CInputDest *)(v9 + i + 352), (char *)&v13);
      }
      Flink = (PERESOURCE)Flink->SystemResourcesList.Flink;
    }
    while ( Flink != (PERESOURCE)(this + 7) );
    v4 = v13;
  }
  if ( !gbIgnoreStressedOutStuff && v4 )
  {
    v13 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16915);
  }
  LOBYTE(v13) = 0;
  v5 = this[9];
  if ( v5 != (PERESOURCE)(this + 9) )
  {
    do
    {
      lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(v2, (CInputDest *)&v5->NumberOfSharedWaiters, (char *)&v13);
      v5 = (PERESOURCE)v5->SystemResourcesList.Flink;
    }
    while ( v5 != (PERESOURCE)(this + 9) );
    if ( (_BYTE)v13 )
    {
      v13 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16925);
    }
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v12);
}
