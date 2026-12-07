/*
 * XREFs of _lambda_d6aeea60be8ba0a18c32151e3588814d_::operator()
 * Callers:
 *     _lambda_d6aeea60be8ba0a18c32151e3588814d_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

// write access to const memory has been detected, the output may be wrong!
void lambda_d6aeea60be8ba0a18c32151e3588814d_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  char v4; // di
  PEPROCESS *i; // rax
  char v6; // dl
  __int64 v7; // r9
  __int64 v8; // [rsp+40h] [rbp-28h]
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = 1;
  for ( i = (PEPROCESS *)gppiStarting; i; gppiStarting = i )
  {
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 300000000LL > PsGetProcessCreateTimeQuadPart(*i) )
    {
      *(_DWORD *)(gppiStarting + 12LL) &= 0xFFFFFEBF;
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v8) = *(_DWORD *)(gppiStarting + 56LL);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          2u,
          0xCu,
          (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
          v8);
      }
    }
    i = *(PEPROCESS **)(gppiStarting + 368LL);
  }
  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)va, (struct _EX_PUSH_LOCK *)&qword_1C0365628);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v7,
      4u,
      2u,
      0xDu,
      (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids);
  }
  memset_0(qword_1C03641F0, 0, 0x168uLL);
  NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>((PULONG_PTR *)va);
}
