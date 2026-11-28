/*
 * XREFs of _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x180227594
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180227B30 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x180226134 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 */

__int64 __fastcall anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco(int a1, char a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  WCHAR Directory[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR File[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  if ( a1 == 5 && !a2 )
  {
    v2 = SHGetFolderPathW(0LL, 36, 0LL, 0, Directory);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    swprintf_s<260>((wchar_t *)File, L"%s\\Speech\\Common\\sapisvr.exe", Directory);
    ShellExecuteW(0LL, 0LL, File, L"-Shutdown", 0LL, 5);
  }
  return 0LL;
}
