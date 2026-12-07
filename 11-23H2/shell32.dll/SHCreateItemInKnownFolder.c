/*
 * XREFs of SHCreateItemInKnownFolder
 * Callers:
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     CreateStoreIcon
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToObject
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  HRESULT Instance; // ebx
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
  Instance = SHGetKnownFolderIDList(kfid, dwKFFlags, 0LL, &ppidl);
  if ( !Instance )
  {
    v8 = ppidl;
    v18 = 0LL;
    Instance = CShellItem_CreateInstance(0LL, (__int64)&GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (__int64)&v16);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)v16 + 32LL))(v16, v8);
      if ( Instance >= 0 )
      {
        Instance = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v16)(
                     v16,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v18);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( Instance < 0 )
    {
      goto LABEL_27;
    }
    v9 = v18;
    if ( !pszItem )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v18)(v18, riid, ppv);
      goto LABEL_26;
    }
    *ppv = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 0LL,
                 &BHID_SFObject,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &psf);
    if ( Instance < 0 )
    {
LABEL_26:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
LABEL_27:
      CoTaskMemFree(ppidl);
      return Instance;
    }
    Instance = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, PCWSTR, _QWORD, LPVOID *, _QWORD))psf->lpVtbl->ParseDisplayName)(
                 psf,
                 0LL,
                 0LL,
                 pszItem,
                 0LL,
                 &pv,
                 0LL);
    if ( Instance < 0 )
    {
LABEL_25:
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      goto LABEL_26;
    }
    v10 = pv;
    v11 = psf;
    Instance = -2147024809;
    v16 = 0LL;
    if ( !pv )
    {
LABEL_24:
      CoTaskMemFree(v10);
      goto LABEL_25;
    }
    if ( !psf || *(_WORD *)pv && (v12 = (char *)pv + *(unsigned __int16 *)pv) != 0LL && *v12 )
    {
      Instance = SHILCloneParent((const ITEMIDLIST *)pv, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( Instance < 0 )
      {
LABEL_33:
        v10 = pv;
        goto LABEL_24;
      }
      Instance = SHBindToObject(v11, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v16);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
                   psf,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v16);
    }
    if ( Instance >= 0 )
    {
      v13 = v10;
      while ( *v10 )
      {
        v13 = v10;
        v10 = (_WORD *)((char *)v10 + (unsigned __int16)*v10);
      }
      v14 = v16;
      *ppv = 0LL;
      Instance = CShellItem_CreateInstance(0LL, (__int64)&GUID_b3a4b685_b685_4805_99d9_5dead2873236, (__int64)&pidl);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void *, _WORD *))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
                     pidl,
                     0LL,
                     v14,
                     v13);
        if ( Instance >= 0 )
        {
          Instance = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const IID *const, void **))&pidl->mkid.cb)(
                       pidl,
                       riid,
                       ppv);
        }
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      v10 = pv;
      goto LABEL_24;
    }
    goto LABEL_33;
  }
  if ( Instance == 1 )
  {
    return -2147467259;
  }
  return Instance;
}
