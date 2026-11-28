/*
 * XREFs of ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18038E800
 * Callers:
 *     ?TryFindFolderOnRootDesktop@SyncRootTranslator@@CA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@PEAUIShellItem2@@@Z @ 0x18038F044 (-TryFindFolderOnRootDesktop@SyncRootTranslator@@CA-AV-$com_ptr_t@UIShellItem2@@Uerr_exception_po.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x1803951E0 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038E534 (-GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ShellBindContextHelper::Set(
        struct IBindCtx **this,
        const unsigned __int16 *a2,
        const struct tagVARIANT *a3)
{
  const unsigned __int16 *v6; // rdx
  const struct _GUID *v7; // r8
  HRESULT v8; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppv);
  if ( (int)wil::ShellBindContextHelper::GetObjectW(*this, v6, v7, &ppv) >= 0 )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v8 >= 0 )
  {
    if ( !*this )
    {
      v8 = -2147024882;
      goto LABEL_7;
    }
    v8 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))(*this)->lpVtbl->RegisterObjectParam)(
           *this,
           L"SHBindCtxPropertyBag",
           ppv);
    if ( v8 < 0 )
      goto LABEL_7;
LABEL_6:
    v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, const struct tagVARIANT *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           a2,
           a3);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
