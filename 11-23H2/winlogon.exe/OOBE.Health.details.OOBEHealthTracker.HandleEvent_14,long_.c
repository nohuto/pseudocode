/*
 * XREFs of ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<14,long>(int a1)
{
  int RedirectionKeyPath; // eax
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  int v5; // [rsp+40h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v8; // [rsp+68h] [rbp+18h] BYREF
  int pvData; // [rsp+70h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+28h] BYREF

  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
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
      v5 = a1;
      LOBYTE(v8) = a1 < 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(byte_1400E3D80, byte_1400E3D8F, &v8);
      v8 = dword_1400E3DE4[0] + 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v3, dword_1400E3DE4, &v8);
      if ( a1 < 0 )
      {
        OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(v4, &dword_1400E3DE0, &v5);
      }
      OOBE::Health::details::OOBEScenarioEvents::Evaluate((OOBE::Health::details::OOBEScenarioEvents *)byte_1400E3D80);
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
