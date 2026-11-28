/*
 * XREFs of ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180155810
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155BF8 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x1800B3AA0 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall IsCBSManifestRegisteredPackage(unsigned __int16 *a1)
{
  unsigned __int16 **v2; // rdi
  unsigned int v3; // ebx
  _QWORD v5[22]; // [rsp+28h] [rbp-69h] BYREF

  v5[0] = L"CheckPoint.VPN_cw5n1h2txyewy";
  v2 = (unsigned __int16 **)v5;
  v3 = 0;
  v5[1] = L"f5.vpn.client_cw5n1h2txyewy";
  v5[2] = L"FileManager_cw5n1h2txyewy";
  v5[3] = L"JuniperNetworks.JunosPulseVpn_cw5n1h2txyewy";
  v5[4] = L"Microsoft.MoCamera_cw5n1h2txyewy";
  v5[5] = L"SonicWALL.MobileConnect_cw5n1h2txyewy";
  v5[6] = L"windows.devicesflow_cw5n1h2txyewy";
  v5[7] = L"windows.immersivecontrolpanel_cw5n1h2txyewy";
  v5[8] = L"Windows.MiracastView_cw5n1h2txyewy";
  v5[9] = L"Windows.MtcUvc_cw5n1h2txyewy";
  v5[10] = L"Windows.PrintDialog3D_cw5n1h2txyewy";
  v5[11] = L"OOBEApp_cw5n1h2txyewy";
  v5[12] = L"SettingsApp_cw5n1h2txyewy";
  v5[13] = L"BrowserChoice_cw5n1h2txyewy";
  v5[14] = L"Windows.DockingController_cw5n1h2txyewy";
  v5[15] = L"DefaultApp_cw5n1h2txyewy";
  v5[16] = L"Xbox.DisplayTroubleshooter_cw5n1h2txyewy";
  v5[17] = L"Xbox.KinectTuner_cw5n1h2txyewy";
  v5[18] = L"Xbox.NetworkTroubleshooter_cw5n1h2txyewy";
  v5[19] = L"Xbox.Oobe_cw5n1h2txyewy";
  v5[20] = L"Xbox.SystemUpdate_cw5n1h2txyewy";
  while ( v3 < 0x15 )
  {
    if ( (unsigned int)Common::String::CaseInsensitiveEquals(a1, *v2) )
      return 1;
    ++v3;
    ++v2;
  }
  return 0;
}
