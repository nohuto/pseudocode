/*
 * XREFs of ?CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAV123@@Z @ 0x1801FF41C
 * Callers:
 *     ?GetProperty@RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E6B20 (-GetProperty@RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@ME.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800463F8 (-InternalRelease@-$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010F46C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801FF17C (--$Make@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@$$V@Deta.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::CreateInstance(
        HSTRING a1,
        struct SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v10 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry,>((__int64)&v11);
  if ( v11 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v11 + 248), &v10);
    v3 = v6;
    if ( v6 >= 0 )
    {
      *(_DWORD *)(v11 + 320) = -1;
      v7 = (struct SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)v11;
      v11 = 0LL;
      v3 = 0;
      *a2 = v7;
      goto LABEL_7;
    }
    v5 = (unsigned int)v6;
    v4 = 38LL;
  }
  else
  {
    v3 = -2147024882;
    v4 = 36LL;
    v5 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
    (const char *)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v11);
  return v3;
}
