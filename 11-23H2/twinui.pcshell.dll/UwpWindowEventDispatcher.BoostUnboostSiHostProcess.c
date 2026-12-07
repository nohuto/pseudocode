/*
 * XREFs of ?BoostUnboostSiHostProcess@UwpWindowEventDispatcher@@AEAAX_N@Z
 * Callers:
 *     ?BoostShellPriority@UwpWindowEventDispatcher@@UEAAXW4BoostOptions@@@Z
 *     ?UnboostShellPriority@UwpWindowEventDispatcher@@UEAAXXZ
 * Callees:
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

void __fastcall UwpWindowEventDispatcher::BoostUnboostSiHostProcess(UwpWindowEventDispatcher *this, char a2)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void *)*((_QWORD *)this + 62);
  if ( (((unsigned __int64)v2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    ProcessInformation = a2;
    v3 = NtSetInformationProcess(v2, ProcessForegroundInformation, &ProcessInformation, 1u);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0xC63,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      3162LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8000FFFFLL);
  }
}
