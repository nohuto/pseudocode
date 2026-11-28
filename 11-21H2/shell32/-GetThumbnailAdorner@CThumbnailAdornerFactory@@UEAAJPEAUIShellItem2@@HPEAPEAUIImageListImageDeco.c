/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180004F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180004C00 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180004C7C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     IPropertyStore_GetString @ 0x180004DA8 (IPropertyStore_GetString.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180004E30 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800059E0 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180005AAC (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180092F04 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800C4098 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800C42F8 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18017464C (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=12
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
  CachedShellState *v12; // rax
  CThumbnailAdornerFactory *v13; // rcx
  const struct _GUID *v14; // r9
  struct IImageListImageDecorator *v15; // rdx
  void *v16; // rcx
  int CachedImageIndexW; // eax
  __int64 v19; // r8
  const struct _GUID *v20; // r9
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct IImageListImageDecorator *v23; // [rsp+40h] [rbp-C0h] BYREF
  struct IImageListImageDecorator *v24; // [rsp+48h] [rbp-B8h] BYREF
  struct IImageListImageDecorator *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem2 *v27; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[8]; // [rsp+68h] [rbp-98h] BYREF
  struct SHELLSTATEW v29; // [rsp+70h] [rbp-90h] BYREF
  struct _SHSTOCKICONINFO v30; // [rsp+90h] [rbp-70h] BYREF

  v6 = (struct IShellItem2 *)a2;
  *a4 = 0LL;
  v27 = 0LL;
  if ( (int)SHGetTargetItem(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v27) >= 0 )
    v6 = v27;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v23);
  CThumbnailAdornerFactory::_BuildAttributeAdorner(v8, v6, &v23);
  Instance = 1;
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v6->lpVtbl->GetAttributes)(
         v6,
         0x20000000LL,
         v28) == 1 )
  {
    v11.lpVtbl = v6->lpVtbl;
    if ( a3 )
    {
      if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v11.lpVtbl->GetInt32)(
             v6,
             &PKEY_PerceivedType,
             &v21) >= 0
        && v21 == 4 )
      {
        v30.cbSize = 544;
        memset_0(&v30.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL|SIID_APPLICATION, &v30) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(v30.szPath, v30.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            pv = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v19, &pv) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(
                           0LL,
                           (struct IImageListImageDecorator *)pv,
                           v23,
                           v20,
                           (void **)a4);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&pv);
          }
        }
      }
    }
    else
    {
      v26 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, __int64 *))v11.lpVtbl->GetPropertyStore)(
                   v6,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v26);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        if ( (int)IPropertyStore_GetString(v26, (__int64)&PKEY_ItemType, (PWSTR *)&pv) < 0 )
        {
          Instance = 1;
        }
        else
        {
          v21 = 0;
          AcquireSRWLockShared(&g_srwCachedShellState);
          v12 = CachedShellState::Get(&v21);
          CachedShellState::GetSetSettings(v12, &v29, 0x2000000u, 0, v21);
          ReleaseSRWLockShared(&g_srwCachedShellState);
          v25 = 0LL;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, v6, (const unsigned __int16 *)pv, &v25);
          v15 = 0LL;
          v24 = 0LL;
          if ( (*((_BYTE *)&v29 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v13, v6, (const unsigned __int16 *)pv, &v24);
            v15 = v24;
          }
          Instance = CThumbnailAdorner::CreateInstance(v25, v15, v23, v14, (void **)a4);
          if ( v24 )
            (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( v25 )
            (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v16 = pv;
        pv = 0LL;
        CoTaskMemFree(v16);
      }
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  else if ( v23 )
  {
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v23, v10, (void **)a4);
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v23);
  if ( v27 )
    ((void (__fastcall *)(struct IShellItem2 *))v27->lpVtbl->Release)(v27);
  return (unsigned int)Instance;
}
