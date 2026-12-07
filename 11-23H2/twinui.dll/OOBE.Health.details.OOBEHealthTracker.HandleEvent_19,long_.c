/*
 * XREFs of ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 * Callers:
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z
 * Callees:
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<19,long>(int a1)
{
  int RedirectionKeyPath; // eax
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+20h] BYREF

  lpSubKey = 0LL;
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBECompletedForOOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
                         (char **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      OOBE::Health::details::OOBEScenarioEvents::SetEventValue<19,long>(v3, a1);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1236LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
  {
    CoTaskMemFree((LPVOID)lpSubKey);
  }
}
