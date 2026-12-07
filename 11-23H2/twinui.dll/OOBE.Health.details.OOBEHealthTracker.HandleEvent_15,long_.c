/*
 * XREFs of ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 * Callers:
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z
 * Callees:
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(int a1)
{
  int RedirectionKeyPath; // eax
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v5; // rcx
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
                         (char **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v6 = a1;
      LOBYTE(v9) = a1 < 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v3, (_BYTE *)&qword_18054AD09 + 7, &v9);
      if ( a1 < 0 )
      {
        v9 = HIDWORD(xmmword_18054AD60) + 1;
        OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
          v4,
          (_DWORD *)&xmmword_18054AD60 + 3,
          &v9);
        OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(
          v5,
          (_DWORD *)&xmmword_18054AD60 + 2,
          &v6);
      }
      OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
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
