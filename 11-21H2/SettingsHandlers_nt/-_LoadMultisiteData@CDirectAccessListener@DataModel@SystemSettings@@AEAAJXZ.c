/*
 * XREFs of ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D04
 * Callers:
 *     ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800A1030 (-GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@.c)
 *     ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A14E0 (-get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A1590 (-get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A1640 (-get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A2318 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 * Callees:
 *     ?_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA_N@Z @ 0x1800A2A38 (-_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA.c)
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800A2BB4 (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800A2DC8 (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData(IUnknown *this)
{
  int WmiService; // edi
  SystemSettings::DataModel::CDirectAccessListener *v3; // rcx
  struct IWbemServices *v4; // rbx
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  struct IWbemServices *v7; // [rsp+38h] [rbp+10h] BYREF

  WmiService = 0;
  if ( !BYTE4(this[25].__vftable) )
  {
    v7 = 0LL;
    WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(this, (IUnknown **)&v7);
    v4 = v7;
    if ( WmiService >= 0 )
    {
      WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetOverrideAllowed(v3, v7, &v6);
      if ( WmiService >= 0 )
      {
        WmiService = SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
                       (SystemSettings::DataModel::CDirectAccessListener *)this,
                       v4);
        if ( WmiService >= 0 )
        {
          BYTE4(this[25].__vftable) = 1;
          if ( this[29].__vftable )
            LODWORD(this[26].__vftable) = v6 + 1;
          else
            LODWORD(this[26].__vftable) = 0;
        }
      }
    }
    if ( v4 )
      ((void (__fastcall *)(struct IWbemServices *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)WmiService;
}
