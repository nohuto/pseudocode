/*
 * XREFs of ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x18024E34C
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x18024E1A8 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F322C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CScopeDialog::_ModifyExclusionOnItem(
        CScopeDialog *this,
        enum PKA_FLAGS a2,
        struct IFolderView2 *a3,
        const struct _ITEMID_CHILD *a4,
        struct tagPROPVARIANT *a5)
{
  BYTE *pData; // xmm1_8
  struct IFolderView2Vtbl *lpVtbl; // rax
  int v10; // ebx
  int v11; // edi
  int v12; // eax
  void *v14; // [rsp+30h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-29h] BYREF
  PROPVARIANT v16; // [rsp+50h] [rbp-11h] BYREF
  __int128 v17; // [rsp+70h] [rbp+Fh] BYREF
  BYTE *v18; // [rsp+80h] [rbp+1Fh]

  pData = a5->bstrblobVal.pData;
  v17 = *(_OWORD *)&a5->vt;
  lpVtbl = a3->lpVtbl;
  memset(&v16, 0, sizeof(v16));
  v18 = pData;
  v10 = ((__int64 (__fastcall *)(struct IFolderView2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, PROPVARIANT *))lpVtbl->GetViewProperty)(
          a3,
          a4,
          &PKEY_Shell_Exclusion,
          &v16);
  if ( v10 >= 0 )
  {
    v10 = CMultipleValues_CreateInstance(&v16, &PKEY_Shell_Exclusion, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v14);
    if ( v10 < 0 )
    {
LABEL_11:
      PropVariantClear(&v16);
      return (unsigned int)v10;
    }
    v11 = a2 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_8;
      v12 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v14 + 80LL))(v14, &v17);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v14 + 72LL))(v14, &v17);
    }
    v10 = v12;
    if ( v12 < 0 )
    {
LABEL_10:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      goto LABEL_11;
    }
LABEL_8:
    memset(&pvar, 0, sizeof(pvar));
    v10 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v14 + 40LL))(v14, &pvar);
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IFolderView2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, PROPVARIANT *))a3->lpVtbl->SetViewProperty)(
              a3,
              a4,
              &PKEY_Shell_Exclusion,
              &pvar);
      PropVariantClear(&pvar);
    }
    goto LABEL_10;
  }
  return (unsigned int)v10;
}
