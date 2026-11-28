/*
 * XREFs of ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1802846EC
 * Callers:
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180283968 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ @ 0x180283570 (-DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x180283730 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1802838E4 (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180284C00 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 */

__int64 __fastcall CheckAndResetOverrideInputMethod(LPCWCH lpString1)
{
  int IsInputMethodOverrideSet; // ebx
  __int64 v3; // rdx
  bool v5; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  memset_0(String2, 0, 0x20AuLL);
  v5 = 0;
  IsInputMethodOverrideSet = CSelectedInputMethodsData::IsInputMethodOverrideSet(&v5);
  if ( IsInputMethodOverrideSet < 0 )
  {
    v3 = 139LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)IsInputMethodOverrideSet);
    return (unsigned int)IsInputMethodOverrideSet;
  }
  if ( v5 )
  {
    IsInputMethodOverrideSet = CSelectedInputMethodsData::GetInputMethodOverride(261, (unsigned __int16 *)String2);
    if ( IsInputMethodOverrideSet < 0 )
    {
      v3 = 145LL;
      goto LABEL_3;
    }
    if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
    {
      IsInputMethodOverrideSet = SetDefaultInputMethodAccordingToUserList();
      if ( IsInputMethodOverrideSet < 0 )
      {
        v3 = 148LL;
        goto LABEL_3;
      }
      IsInputMethodOverrideSet = CSelectedInputMethodsData::DeleteInputMethodOverride();
      if ( IsInputMethodOverrideSet < 0 )
      {
        v3 = 149LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
