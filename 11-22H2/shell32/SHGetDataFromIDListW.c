/*
 * XREFs of SHGetDataFromIDListW @ 0x1800DC480
 * Callers:
 *     SHGetDataFromIDListA @ 0x1802B99C0 (SHGetDataFromIDListA.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x18065DDB0 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x18065E060 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     NetResourceWVariantToBuffer @ 0x1802B932C (NetResourceWVariantToBuffer.c)
 */

HRESULT __stdcall SHGetDataFromIDListW(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  GUID fmtid; // xmm0
  DWORD pid; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v12; // ebx
  HRESULT v14; // eax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  GUID v16; // [rsp+38h] [rbp-38h] BYREF
  DWORD v17; // [rsp+48h] [rbp-28h]
  VARIANT varIn; // [rsp+50h] [rbp-20h] BYREF

  if ( pv && psf && pidl )
  {
    memset_0(pv, 0, cb);
    switch ( nFormat )
    {
      case 1:
        if ( (unsigned __int64)cb >= 0x250 )
        {
          fmtid = PKEY_FindData.fmtid;
          pid = PKEY_FindData.pid;
          break;
        }
        return -2147352557;
      case 2:
        if ( (unsigned __int64)cb < 0x30 )
          return -2147352557;
        fmtid = PKEY_NetworkResource.fmtid;
        pid = PKEY_NetworkResource.pid;
        break;
      case 3:
        fmtid = PKEY_DescriptionID.fmtid;
        pid = PKEY_DescriptionID.pid;
        break;
      default:
        return -2147024809;
    }
    v17 = pid;
    lpVtbl = psf->lpVtbl;
    v16 = fmtid;
    v12 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
            psf,
            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
            &v15);
    if ( v12 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v12 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, GUID *, VARIANT *))(*(_QWORD *)v15 + 136LL))(
              v15,
              pidl,
              &v16,
              &varIn);
      if ( v12 >= 0 )
      {
        if ( nFormat == 2 )
          v14 = NetResourceWVariantToBuffer(&varIn, pv, (unsigned int)cb);
        else
          v14 = VariantToBuffer(&varIn, pv, cb);
        v12 = v14;
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v12;
  }
  return -2147024809;
}
