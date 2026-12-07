/*
 * XREFs of ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 * Callers:
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke
 * Callees:
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<18,bool>(char a1)
{
  int RedirectionKeyPath; // eax
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v6; // [rsp+50h] [rbp+10h] BYREF
  int pvData; // [rsp+58h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+28h] BYREF

  LOBYTE(v6) = a1;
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
      LOBYTE(v6) = 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v2, &qword_18054AD11, &v6);
      v6 = DWORD2(xmmword_18054AD70) + 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        v3,
        (_DWORD *)&xmmword_18054AD70 + 2,
        &v6);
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
