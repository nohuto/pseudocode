/*
 * XREFs of SHCreateItemInKnownFolder @ 0x18008B960
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800042F0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CEFC0 (GetPidlsFromTaskbarLayout.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180175388 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18020D7BC (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180298470 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     CreateStoreIcon @ 0x180422CA4 (CreateStoreIcon.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18046A314 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18046A7A8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FD298 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FD5A4 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18059E5B0 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802300BC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  HRESULT result; // eax
  LPITEMIDLIST v8; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  _WORD *v11; // rsi
  IShellFolder *v12; // r14
  __int64 v13; // rax
  _WORD *v14; // rax
  unsigned __int16 v15; // ax
  _WORD *i; // rdi
  void *v17; // rsi
  void *v18; // [rsp+40h] [rbp-31h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-29h] BYREF
  __int64 v20; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  IShellFolder *psf; // [rsp+60h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-9h] BYREF

  *ppv = 0LL;
  result = SHGetKnownFolderIDList(kfid, dwKFFlags, 0LL, &ppidl);
  if ( !result )
  {
    v8 = ppidl;
    v20 = 0LL;
    v9 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v18);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)v18 + 32LL))(v18, v8);
      if ( v9 >= 0 )
        v9 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v18)(
               v18,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v20);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v9 < 0 )
      goto LABEL_27;
    v10 = v20;
    if ( !pszItem )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v20)(v20, riid, ppv);
      goto LABEL_26;
    }
    *ppv = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psf);
    if ( v9 < 0 )
    {
LABEL_26:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
LABEL_27:
      CoTaskMemFree(ppidl);
      return v9;
    }
    v9 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, PCWSTR, _QWORD, LPVOID *, _QWORD))psf->lpVtbl->ParseDisplayName)(
           psf,
           0LL,
           0LL,
           pszItem,
           0LL,
           &pv,
           0LL);
    if ( v9 < 0 )
    {
LABEL_25:
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      goto LABEL_26;
    }
    v11 = pv;
    v9 = -2147024809;
    v12 = psf;
    v18 = 0LL;
    if ( !pv )
    {
LABEL_24:
      CoTaskMemFree(v11);
      goto LABEL_25;
    }
    if ( !psf || (v13 = *(unsigned __int16 *)pv, (_WORD)v13) && (v14 = (char *)pv + v13) != 0LL && *v14 )
    {
      v9 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v9 < 0 )
      {
LABEL_31:
        v11 = pv;
        goto LABEL_24;
      }
      v9 = SHBindToObject(v12, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v18);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
             psf,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v18);
    }
    if ( v9 >= 0 )
    {
      v15 = *v11;
      for ( i = v11; *v11; v15 = *v11 )
      {
        i = v11;
        v11 = (_WORD *)((char *)v11 + v15);
      }
      v17 = v18;
      *ppv = 0LL;
      v9 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &pidl);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void *, _WORD *))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
               pidl,
               0LL,
               v17,
               i);
        if ( v9 >= 0 )
          v9 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const IID *const, void **))&pidl->mkid.cb)(pidl, riid, ppv);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      v11 = pv;
      goto LABEL_24;
    }
    goto LABEL_31;
  }
  if ( result == 1 )
    return -2147467259;
  return result;
}
