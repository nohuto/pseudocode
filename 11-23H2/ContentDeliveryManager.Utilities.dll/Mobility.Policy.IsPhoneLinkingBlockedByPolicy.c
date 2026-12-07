/*
 * XREFs of ?IsPhoneLinkingBlockedByPolicy@Policy@Mobility@@YA?AW4LinkedPhonesPolicyState@12@XZ
 * Callers:
 *     ?isTaskbarIconCreationBlockedByPolicy@Policy@Mobility@@YA_NXZ
 * Callees:
 *     ?IsPreventedByMdmOrPolicy@Policy@Mobility@@YA_NPEBG000K@Z
 */

__int64 Mobility::Policy::IsPhoneLinkingBlockedByPolicy()
{
  bool IsPreventedByMdmOrPolicy; // al
  int v1; // ebx
  bool v2; // al
  BOOL v3; // edi
  bool v4; // al
  unsigned __int16 *v6; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v7; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v8; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v9; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v10; // [rsp+20h] [rbp-18h]

  LODWORD(v6) = 1;
  IsPreventedByMdmOrPolicy = Mobility::Policy::IsPreventedByMdmOrPolicy(
                               (Mobility::Policy *)L"Experience",
                               L"AllowWindowsConsumerFeatures",
                               L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                               L"DisableWindowsConsumerFeatures",
                               v6);
  LODWORD(v7) = 1;
  v1 = IsPreventedByMdmOrPolicy ? 2 : 0;
  v2 = Mobility::Policy::IsPreventedByMdmOrPolicy(
         (Mobility::Policy *)L"Accounts",
         L"AllowMicrosoftAccountConnection",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"NoConnectedUser",
         v7);
  LODWORD(v8) = 3;
  v3 = v2;
  if ( Mobility::Policy::IsPreventedByMdmOrPolicy(
         (Mobility::Policy *)L"Accounts",
         L"AllowMicrosoftAccountConnection",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"NoConnectedUser",
         v8) )
  {
    v3 = 1;
  }
  LODWORD(v9) = 0;
  v4 = Mobility::Policy::IsPreventedByMdmOrPolicy(
         (Mobility::Policy *)L"Connectivity",
         L"AllowConnectedDevices",
         L"Software\\Policies\\Microsoft\\Windows\\System",
         L"EnableCdp",
         v9);
  LODWORD(v10) = 0;
  return (v4 ? 4 : 0) | v1 | v3 | (Mobility::Policy::IsPreventedByMdmOrPolicy(
                                     (Mobility::Policy *)L"Connectivity",
                                     L"AllowPhonePCLinking",
                                     L"Software\\Policies\\Microsoft\\Windows\\System",
                                     L"EnableMmx",
                                     v10)
                                 ? 8
                                 : 0);
}
