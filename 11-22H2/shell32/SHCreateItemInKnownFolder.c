/*
 * XREFs of SHCreateItemInKnownFolder @ 0x1800A3460
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800273A0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     GetPidlsFromTaskbarLayout @ 0x180091360 (GetPidlsFromTaskbarLayout.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D4E0E (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18026EA98 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7B00 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     CreateStoreIcon @ 0x1804A827C (CreateStoreIcon.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1804F8D64 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1804F91F8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180595B18 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180595E90 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18064A588 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800A6814 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  int v7; // ebx
  LPITEMIDLIST v8; // rdi
  __int64 v9; // rcx
  _WORD *v10; // rdi
  IShellFolder *v11; // rsi
  _WORD *v12; // rax
  _WORD *v13; // r14
  void *v14; // rdi
  void *v16; // [rsp+40h] [rbp-31h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  IShellFolder *psf; // [rsp+60h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-9h] BYREF

  *ppv = 0LL;
  v7 = SHGetKnownFolderIDList(kfid, dwKFFlags, 0LL, &ppidl);
  if ( !v7 )
  {
    v8 = ppidl;
    v18 = 0LL;
    v7 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v16);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)v16 + 32LL))(v16, v8);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v16)(
               v16,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v18);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v7 < 0 )
      goto LABEL_27;
    v9 = v18;
    if ( !pszItem )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v18)(v18, riid, ppv);
      goto LABEL_26;
    }
    *ppv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psf);
    if ( v7 < 0 )
    {
LABEL_26:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
LABEL_27:
      CoTaskMemFree(ppidl);
      return v7;
    }
    v7 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, PCWSTR, _QWORD, LPVOID *, _QWORD))psf->lpVtbl->ParseDisplayName)(
           psf,
           0LL,
           0LL,
           pszItem,
           0LL,
           &pv,
           0LL);
    if ( v7 < 0 )
    {
LABEL_25:
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      goto LABEL_26;
    }
    v10 = pv;
    v11 = psf;
    v7 = -2147024809;
    v16 = 0LL;
    if ( !pv )
    {
LABEL_24:
      CoTaskMemFree(v10);
      goto LABEL_25;
    }
    if ( !psf || *(_WORD *)pv && (v12 = (char *)pv + *(unsigned __int16 *)pv) != 0LL && *v12 )
    {
      v7 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v7 < 0 )
      {
LABEL_33:
        v10 = pv;
        goto LABEL_24;
      }
      v7 = SHBindToObject(v11, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v16);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
             psf,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v16);
    }
    if ( v7 >= 0 )
    {
      v13 = v10;
      while ( *v10 )
      {
        v13 = v10;
        v10 = (_WORD *)((char *)v10 + (unsigned __int16)*v10);
      }
      v14 = v16;
      *ppv = 0LL;
      v7 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &pidl);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void *, _WORD *))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
               pidl,
               0LL,
               v14,
               v13);
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const IID *const, void **))&pidl->mkid.cb)(pidl, riid, ppv);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      v10 = pv;
      goto LABEL_24;
    }
    goto LABEL_33;
  }
  if ( v7 == 1 )
    return -2147467259;
  return v7;
}
