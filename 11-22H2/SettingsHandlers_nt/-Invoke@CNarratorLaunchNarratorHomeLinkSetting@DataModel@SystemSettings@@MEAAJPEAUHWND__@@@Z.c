/*
 * XREFs of ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18007BF40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180227B30 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorLaunchNarratorHomeLinkSetting::Invoke(
        SystemSettings::DataModel::CNarratorLaunchNarratorHomeLinkSetting *this,
        HWND a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  v2 = SetRunningState(0LL, a2, L"/launchnarratorhome");
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
