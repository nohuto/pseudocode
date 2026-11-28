/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005284
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800042F0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180024178 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800308E0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CEFC0 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180005424 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800054DC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18002749C (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180078364 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarPinHelper::GetTaskbarPinnableItem(
        TaskbarPinHelper *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int FailIf; // ebx
  struct IShellItem **v6; // r8
  int v7; // eax
  PROPVARIANT *p_pvar; // rcx
  struct IShellItem **v10; // r8
  PROPVARIANT *v11; // rcx
  int AsShellItem; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-39h]
  _DWORD v15[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v16; // [rsp+40h] [rbp-19h] BYREF
  int v17; // [rsp+50h] [rbp-9h]
  __int64 v18; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT v20; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  a2->lpVtbl = 0LL;
  v18 = 0LL;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (unsigned int)&v18,
             (_DWORD)this,
             0,
             (unsigned int)&`TaskbarPinHelper::GetTaskbarPinnableItem'::`2'::propKeys,
             3);
  if ( FailIf >= 0 )
  {
    v16 = PKEY_AppUserModel_HostEnvironment;
    v17 = 14;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v18, &v16, v15) < 0
      || (unsigned int)(v15[0] - 1) > 1 )
    {
      v20.vt = 0;
      v16 = PKEY_AppUserModel_BestShortcut;
      v17 = 10;
      FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v18, &v16, &v20);
      v11 = &v20;
      if ( FailIf >= 0 )
      {
        AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                        (TaskbarPinHelper::Impl *)&v20,
                        (struct wil::PropVariant *)a2,
                        v10);
        FailIf = AsShellItem;
        if ( AsShellItem >= 0 )
        {
          p_pvar = &v20;
          goto LABEL_7;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x56,
          (unsigned int)"Shell\\inc\\TaskbarPinHelper.h",
          (const char *)(unsigned int)AsShellItem,
          v14);
        v11 = &v20;
      }
    }
    else
    {
      pvar.vt = 0;
      v16 = PKEY_DelegateIDList;
      v17 = 32;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v18, &v16, &pvar) >= 0 )
      {
        v7 = TaskbarPinHelper::Impl::GetAsShellItem((TaskbarPinHelper::Impl *)&pvar, (struct wil::PropVariant *)a2, v6);
        FailIf = v7;
        if ( v7 >= 0 )
          goto LABEL_6;
        v13 = 74LL;
      }
      else
      {
        v7 = (**(__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, struct IShellItem *))this)(
               this,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a2);
        FailIf = v7;
        if ( v7 >= 0 )
        {
LABEL_6:
          p_pvar = &pvar;
LABEL_7:
          PropVariantClear(p_pvar);
          FailIf = 0;
          goto LABEL_8;
        }
        v13 = 79LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"Shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v7,
        v14);
      v11 = &pvar;
    }
    PropVariantClear(v11);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
  return (unsigned int)FailIf;
}
