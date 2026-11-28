/*
 * XREFs of ?Run@?$functor_wrapper_void@AEAV_lambda_65ffcd083ebe41f63666ca380072bc47_@@@details@wil@@UEAAJXZ @ 0x1800AEED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B144 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::details::functor_wrapper_void<_lambda_65ffcd083ebe41f63666ca380072bc47_ &>::Run(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // bl
  HRESULT v3; // eax
  DWORD JoinInformation; // eax
  bool v5; // si
  int AadJoinInformation; // eax
  bool v7; // si
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 pdwValue; // [rsp+40h] [rbp+20h] BYREF
  LPWSTR NameBuffer; // [rsp+48h] [rbp+28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  if ( **(_BYTE **)v1 || (**(unsigned __int8 (***)(void))(v1 + 8))() || (**(unsigned __int8 (***)(void))(v1 + 16))() )
    goto LABEL_19;
  if ( (int)SHRegGetBOOL(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\UserProfileEngagement",
              (const WCHAR *)L"ScoobeSLPolicyOverride",
              (int *)&NameBuffer) < 0
    || !(_DWORD)NameBuffer )
  {
    LODWORD(pdwValue) = 0;
    v3 = SLGetWindowsInformationDWORD(L"OOBE-License-AllowSecondChanceOobe", (DWORD *)&pdwValue);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x208,
        (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)v3);
    if ( !(_DWORD)pdwValue )
      goto LABEL_19;
  }
  LODWORD(pdwValue) = 0;
  NameBuffer = 0LL;
  JoinInformation = NetGetJoinInformation(0LL, &NameBuffer, (PNETSETUP_JOIN_STATUS)&pdwValue);
  if ( JoinInformation )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      528LL,
      (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
      (const char *)JoinInformation);
  v5 = (_DWORD)pdwValue == 3;
  if ( NameBuffer )
    NetApiBufferFree(NameBuffer);
  if ( v5 )
    goto LABEL_19;
  pdwValue = 0LL;
  AadJoinInformation = NetGetAadJoinInformation(0LL, &pdwValue);
  if ( AadJoinInformation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x217,
      (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
      (const char *)(unsigned int)AadJoinInformation);
  v7 = pdwValue != 0;
  if ( pdwValue )
    NetFreeAadJoinInformation();
  if ( v7 )
LABEL_19:
    v2 = 1;
  **(_BYTE **)v1 = v2;
  return 0LL;
}
