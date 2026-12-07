/*
 * XREFs of ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleSpeechRecognition(CImmersiveHotkeyNotification *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  const WCHAR *v4; // r9
  _DWORD pvParam[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR Directory[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR File[264]; // [rsp+250h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  v1 = SHGetFolderPathW(0LL, 36, 0LL, 0, Directory);
  v2 = v1;
  if ( v1 >= 0 )
  {
    swprintf_s<260>(File, L"%s\\Speech\\Common\\sapisvr.exe", Directory);
    pvParam[0] = 0;
    SystemParametersInfoW(0x104Au, 0, pvParam, 0);
    v4 = L"-SpeechUX";
    if ( pvParam[0] )
    {
      v4 = L"-Shutdown";
    }
    ShellExecuteW(0LL, 0LL, File, v4, 0LL, 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      925LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
}
