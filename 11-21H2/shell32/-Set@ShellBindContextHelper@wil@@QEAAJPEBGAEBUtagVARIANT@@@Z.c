/*
 * XREFs of ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18031FCF8
 * Callers:
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x18031EB30 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18031F18C (-GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ShellBindContextHelper::Set(
        struct IBindCtx **this,
        const unsigned __int16 *a2,
        const struct tagVARIANT *a3)
{
  const unsigned __int16 *v5; // rdx
  const struct _GUID *v6; // r8
  HRESULT v7; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
  if ( (int)wil::ShellBindContextHelper::GetObjectW(*this, v5, v6, &ppv) >= 0 )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
  v7 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v7 >= 0 )
  {
    if ( !*this )
    {
      v7 = -2147024882;
      goto LABEL_7;
    }
    v7 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))(*this)->lpVtbl->RegisterObjectParam)(
           *this,
           L"SHBindCtxPropertyBag",
           ppv);
    if ( v7 < 0 )
      goto LABEL_7;
LABEL_6:
    v7 = (*(__int64 (__fastcall **)(void *, const WCHAR *, const struct tagVARIANT *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"SHBindCtxPathType",
           a3);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
