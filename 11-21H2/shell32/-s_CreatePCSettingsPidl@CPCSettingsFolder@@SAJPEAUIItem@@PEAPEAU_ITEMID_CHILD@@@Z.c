/*
 * XREFs of ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802CCD18
 * Callers:
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802C96D0 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetGUID@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_GUID@@@Z @ 0x1802C7054 (--$GetGUID@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z @ 0x1802C8634 (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1802C92A4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1802C92A4.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802CCBD0 (-s_CreateItemID@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIProperty.c)
 *     ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x1802CCF44 (-s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPCSettingsFolder::s_CreatePCSettingsPidl(struct IItem *a1, struct _ITEMID_CHILD **a2)
{
  __int64 (__fastcall *v4)(struct IItem *, void *, GUID *, struct IShellItem2 **); // rbx
  int ItemRank; // ebx
  int v7; // [rsp+30h] [rbp-39h] BYREF
  GUID v8; // [rsp+38h] [rbp-31h] BYREF
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  int v10; // [rsp+60h] [rbp-9h]
  void *ppv; // [rsp+70h] [rbp+7h] BYREF
  struct IShellItem2 *v12; // [rsp+78h] [rbp+Fh] BYREF
  struct IPropertyStore *v13; // [rsp+80h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a1 + 72LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  ItemRank = v4(a1, &unk_1806B05F0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12);
  if ( ItemRank >= 0 )
  {
    v13 = 0LL;
    ItemRank = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (__int64)&v13,
                 v12,
                 0x50u,
                 (__int64)&c_rgPCSettingsQueryRequiredProperties,
                 0x1Bu);
    if ( ItemRank >= 0 )
    {
      ppv = 0LL;
      ItemRank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( ItemRank >= 0 )
      {
        ItemRank = CPropertyStoreHelper::CopyPropertiesFrom(
                     (CPropertyStoreHelper *)&ppv,
                     v13,
                     &c_rgPCSettingsQueryRequiredProperties,
                     0x1Bu);
        if ( ItemRank >= 0 )
        {
          ItemRank = CPCSettingsFolder::s_GetItemRank(v12, &v7);
          if ( ItemRank >= 0 )
          {
            pvar.vt = 0;
            PropVariantClear(&pvar);
            pvar.vt = 3;
            pvar.lVal = v7;
            ItemRank = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         &PKEY_Search_Rank,
                         &pvar);
            if ( ItemRank >= 0 )
            {
              v8 = 0LL;
              v9 = PKEY_Setting_HostID;
              v10 = 2;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(&ppv, &v9, &v8) < 0 )
                v8 = PCSetting::HostID::PCSettings;
              ItemRank = CItemIDFactory<PCSETTINGIDL,2226236028>::s_CreateItemID(
                           &v8,
                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                           a2);
            }
            PropVariantClear(&pvar);
          }
        }
      }
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)ItemRank;
}
