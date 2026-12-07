/*
 * XREFs of ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?LoadConfig@CBamThrottleSettings@@AEAAXXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

signed int __fastcall CBamThrottleSettings::RuntimeClassInitialize(DWORD *this)
{
  __int64 v2; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  DWORD v4; // r9d
  signed int result; // eax
  int v6; // [rsp+20h] [rbp-58h]
  char *v7; // [rsp+30h] [rbp-48h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-40h] BYREF
  _OWORD v9[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9[0] = GUID_66012c8d_bc3c_4254_bacd_ca483666b143;
  v9[1] = 0LL;
  LODWORD(v7) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CImmersiveShellComponent *)(this + 10),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v7,
    L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
    (const unsigned __int16 *)0x14C,
    v2,
    0LL);
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      333LL,
      (__int64)"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
      (const char *)(unsigned int)v7,
      v6);
  }
  CBamThrottleSettings::LoadConfig((CBamThrottleSettings *)this);
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)CBamThrottleSettings::s_WindowsSync, this, 0LL);
  *((_QWORD *)this + 21) = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    v4 = this[83];
    pftDueTime = (_FILETIME)(-10000LL * v4);
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, v4);
    return 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
