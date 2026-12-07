/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z
 * Callers:
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        struct OOBE::Health::details::HealthInfoHeader *a2,
        int a3,
        bool *a4,
        WCHAR *lpSubKey,
        const unsigned __int16 *lpValue)
{
  int RedirectionKeyPath; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  OOBE::Health::details::OOBEScenarioEvents *pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = this;
  *a4 = 0;
  *(_BYTE *)lpSubKey = 1;
  lpSubKey = 0LL;
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         (char **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    LODWORD(pcbData) = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0LL, a2, (LPDWORD)&pcbData)
      || (unsigned int)pcbData <= 4
      || *(_BYTE *)a2 != 14 )
    {
      *(_DWORD *)a2 = 0;
      *(_BYTE *)a2 = 14;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1048LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
  {
    CoTaskMemFree(lpSubKey);
  }
}
