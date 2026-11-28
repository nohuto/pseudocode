/*
 * XREFs of ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x180429460
 * Callers:
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18042D520 (-v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180429AA0 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z @ 0x180429B24 (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180429BA8 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18042A66C (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x18042B794 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(int a1)
{
  int RedirectionKeyPath; // eax
  __int64 v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v9; // [rsp+68h] [rbp+18h] BYREF
  int pvData; // [rsp+70h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+28h] BYREF

  lpSubKey = 0LL;
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBECompletedForOOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v6 = a1;
      LOBYTE(v9) = a1 < 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v3, (char *)&qword_18054AD09 + 7, &v9);
      if ( a1 < 0 )
      {
        v9 = HIDWORD(xmmword_18054AD60) + 1;
        OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
          v4,
          (char *)&xmmword_18054AD60 + 12,
          &v9);
        OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(
          v5,
          (char *)&xmmword_18054AD60 + 8,
          &v6);
      }
      OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4D4,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
