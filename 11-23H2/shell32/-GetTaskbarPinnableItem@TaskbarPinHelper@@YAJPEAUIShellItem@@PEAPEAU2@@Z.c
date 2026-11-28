/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18000F644
 * Callers:
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18000E600 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x18000EA78 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18000FB80 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CB2D4 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000F7DC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000F820 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18005FF50 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B1F80 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarPinHelper::GetTaskbarPinnableItem(
        TaskbarPinHelper *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int FailIf; // ebx
  struct IShellItem **v6; // r8
  PROPVARIANT *p_pvar; // rcx
  struct IShellItem **v9; // r8
  int v10; // eax
  PROPVARIANT *v11; // rcx
  int AsShellItem; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-39h]
  _DWORD v15[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v16; // [rsp+40h] [rbp-19h] BYREF
  int v17; // [rsp+50h] [rbp-9h]
  __int64 v18; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT v19; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+27h] BYREF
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
      pvar.vt = 0;
      v16 = PKEY_AppUserModel_BestShortcut;
      v17 = 10;
      FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v18, &v16, &pvar);
      p_pvar = &pvar;
      if ( FailIf >= 0 )
      {
        AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                        (TaskbarPinHelper::Impl *)&pvar,
                        (struct wil::PropVariant *)a2,
                        v6);
        FailIf = AsShellItem;
        if ( AsShellItem >= 0 )
        {
          v11 = &pvar;
          goto LABEL_10;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x58,
          (unsigned int)"shell\\inc\\TaskbarPinHelper.h",
          (const char *)(unsigned int)AsShellItem,
          v14);
        p_pvar = &pvar;
      }
    }
    else
    {
      v19.vt = 0;
      v16 = PKEY_DelegateIDList;
      v17 = 32;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v18, &v16, &v19) >= 0 )
      {
        v10 = TaskbarPinHelper::Impl::GetAsShellItem((TaskbarPinHelper::Impl *)&v19, (struct wil::PropVariant *)a2, v9);
        FailIf = v10;
        if ( v10 >= 0 )
          goto LABEL_9;
        v13 = 76LL;
      }
      else
      {
        v10 = (**(__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, struct IShellItem *))this)(
                this,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                a2);
        FailIf = v10;
        if ( v10 >= 0 )
        {
LABEL_9:
          v11 = &v19;
LABEL_10:
          PropVariantClear(v11);
          FailIf = 0;
          goto LABEL_5;
        }
        v13 = 81LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v10,
        v14);
      p_pvar = &v19;
    }
    PropVariantClear(p_pvar);
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v18);
  return (unsigned int)FailIf;
}
