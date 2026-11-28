/*
 * XREFs of ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z @ 0x1804A0220
 * Callers:
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1804A0868 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1804A1110 (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1804A1230 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1804A1508 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CItemTile::_GetItemPropertyValueAndText2(
        CItemTile *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        enum PROPDESC_FORMAT_FLAGS a5,
        struct tagPROPVARIANT *a6,
        unsigned __int16 **a7)
{
  HRESULT v9; // ebx
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPERTYKEY propkey; // [rsp+40h] [rbp-20h] BYREF

  *a7 = 0LL;
  v12 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, __int64 *))a2->lpVtbl->GetPropertyStore)(
         a2,
         64LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v12);
  if ( v9 >= 0 )
  {
    propkey = *a3;
    v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
           v12,
           &propkey,
           a6);
    if ( v9 >= 0 )
    {
      if ( a6->vt )
        goto LABEL_10;
    }
    if ( a4->pid )
      goto LABEL_8;
    v10 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v10 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v10 )
    {
LABEL_8:
      propkey = *a4;
      v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &propkey,
             a6);
    }
    if ( v9 >= 0 )
    {
LABEL_10:
      ppv = 0LL;
      v9 = PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)ppv + 176LL))(
               ppv,
               a6,
               (unsigned int)a5,
               a7);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  return (unsigned int)v9;
}
