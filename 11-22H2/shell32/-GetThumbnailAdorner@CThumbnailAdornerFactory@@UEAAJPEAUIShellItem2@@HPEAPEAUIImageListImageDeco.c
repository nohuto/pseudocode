/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D35D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FEF0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800956F8 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1801D2E64 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D39FC (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x180570380 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18057115C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180571310 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     IPropertyStore_GetString @ 0x18064A934 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  struct IShellItem2 *v6; // rdi
  CThumbnailAdornerFactory *v8; // rcx
  int Instance; // ebx
  const struct _GUID *v10; // r9
  struct IShellItem2 v11; // rax
  int CachedImageIndexW; // eax
  __int64 v13; // r8
  const struct _GUID *v14; // r9
  CThumbnailAdornerFactory *v15; // rcx
  const struct _GUID *v16; // r9
  struct IImageListImageDecorator *v17; // rdx
  void *v18; // rcx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct IImageListImageDecorator *v21; // [rsp+48h] [rbp-B8h] BYREF
  struct IImageListImageDecorator *v22; // [rsp+50h] [rbp-B0h] BYREF
  struct IImageListImageDecorator *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem2 *v25; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-90h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v27; // [rsp+78h] [rbp-88h] BYREF
  struct _SHSTOCKICONINFO v28; // [rsp+A0h] [rbp-60h] BYREF

  v6 = (struct IShellItem2 *)a2;
  *a4 = 0LL;
  v25 = 0LL;
  if ( (int)SHGetTargetItem(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v25) >= 0 )
    v6 = v25;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  CThumbnailAdornerFactory::_BuildAttributeAdorner(v8, v6, &v22);
  Instance = 1;
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v6->lpVtbl->GetAttributes)(
         v6,
         0x20000000LL,
         v26) == 1 )
  {
    v11.lpVtbl = v6->lpVtbl;
    if ( a3 )
    {
      if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPVOID *))v11.lpVtbl->GetInt32)(
             v6,
             &PKEY_PerceivedType,
             &pv) >= 0
        && (_DWORD)pv == 4 )
      {
        v28.cbSize = 544;
        memset_0(&v28.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(0xAEu, &v28) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(v28.szPath, v28.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            v21 = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance(CachedImageIndexW, 1, v13, &v21) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(0LL, v21, v22, v14, (void **)a4);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
          }
        }
      }
    }
    else
    {
      v24 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int64))v11.lpVtbl->GetPropertyStoreForKeys)(
                   v6,
                   &PKEY_ItemType,
                   1LL);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        if ( (int)IPropertyStore_GetString(v24, &PKEY_ItemType, &pv) < 0 )
        {
          Instance = 1;
        }
        else
        {
          SHGetSetSettings(&v27, 0x2000000u, 0);
          v23 = 0LL;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, v6, (const unsigned __int16 *)pv, &v23);
          v17 = 0LL;
          v21 = 0LL;
          if ( (*((_BYTE *)&v27 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v15, v6, (const unsigned __int16 *)pv, &v21);
            v17 = v21;
          }
          Instance = CThumbnailAdorner::CreateInstance(v23, v17, v22, v16, (void **)a4);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
        }
        v18 = pv;
        pv = 0LL;
        CoTaskMemFree(v18);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
    }
  }
  else if ( v22 )
  {
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v22, v10, (void **)a4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
  return (unsigned int)Instance;
}
