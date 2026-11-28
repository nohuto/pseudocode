/*
 * XREFs of _anonymous_namespace_::TextScaleDialogTemplate_1 @ 0x180125B30
 * Callers:
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _anonymous_namespace_::ScaleDialogTemplate_1 @ 0x1801259AC (_anonymous_namespace_--ScaleDialogTemplate_1.c)
 */

__int64 __fastcall anonymous_namespace_::TextScaleDialogTemplate_1(HMODULE a1, __int64 a2, char **a3)
{
  __int64 v5; // rdx
  unsigned int v6; // r8d
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScaleFactor", &v10) < 0
    || (v6 = v10, v10 - 101 > 0x7C) )
  {
    v6 = 100;
  }
  v7 = anonymous_namespace_::ScaleDialogTemplate_1(a1, v5, v6, a3);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (int)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
    (const char *)(unsigned int)v7);
  return v8;
}
