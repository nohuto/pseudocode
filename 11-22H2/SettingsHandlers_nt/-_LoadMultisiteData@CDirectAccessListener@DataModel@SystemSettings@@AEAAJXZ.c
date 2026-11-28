/*
 * XREFs of ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0CF0
 * Callers:
 *     ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18009EA70 (-GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@.c)
 *     ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009EFD0 (-get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009F090 (-get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009F120 (-get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18009FEF0 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA_N@Z @ 0x1800A0944 (-_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA.c)
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800A0A98 (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800A0D90 (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData(IUnknown *this)
{
  int WmiService; // edi
  SystemSettings::DataModel::CDirectAccessListener *v3; // rcx
  bool v5; // [rsp+30h] [rbp+8h] BYREF
  struct IWbemServices *v6; // [rsp+38h] [rbp+10h] BYREF

  WmiService = 0;
  if ( !BYTE4(this[25].__vftable) )
  {
    v6 = 0LL;
    WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(this, (IUnknown **)&v6);
    if ( WmiService >= 0 )
    {
      WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetOverrideAllowed(v3, v6, &v5);
      if ( WmiService >= 0 )
      {
        WmiService = SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
                       (SystemSettings::DataModel::CDirectAccessListener *)this,
                       v6);
        if ( WmiService >= 0 )
        {
          BYTE4(this[25].__vftable) = 1;
          if ( this[29].__vftable )
            LODWORD(this[26].__vftable) = v5 + 1;
          else
            LODWORD(this[26].__vftable) = 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)WmiService;
}
