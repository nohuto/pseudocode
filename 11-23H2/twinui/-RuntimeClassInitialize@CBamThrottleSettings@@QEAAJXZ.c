/*
 * XREFs of ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180077A24
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180077970 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DE0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?LoadConfig@CBamThrottleSettings@@AEAAXXZ @ 0x180077CD8 (-LoadConfig@CBamThrottleSettings@@AEAAXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180077F8C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

signed int __fastcall CBamThrottleSettings::RuntimeClassInitialize(DWORD *this)
{
  unsigned int v2; // r9d
  _TP_TIMER *ThreadpoolTimer; // rax
  DWORD v4; // r9d
  signed int result; // eax
  int v6; // [rsp+20h] [rbp-58h]
  unsigned __int64 *v7; // [rsp+28h] [rbp-50h]
  char *v8; // [rsp+30h] [rbp-48h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-40h] BYREF
  _OWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10[0] = GUID_66012c8d_bc3c_4254_bacd_ca483666b143;
  v10[1] = 0LL;
  LODWORD(v8) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CImmersiveShellComponent *)(this + 10),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v10,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v8,
    L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
    (const unsigned __int16 *)0x14C,
    v2,
    0LL,
    v7,
    (unsigned __int64 *)v8);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14D,
      (unsigned int)"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
      (const char *)(unsigned int)v8,
      v6);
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
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
