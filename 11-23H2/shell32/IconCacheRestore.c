/*
 * XREFs of IconCacheRestore @ 0x1800722AC
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheRestore @ 0x180071140 (SHELL32_IconCacheRestore.c)
 * Callees:
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800707D0 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180070A74 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800712CC (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x180071444 (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x180071644 (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800716B8 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ??1LoadCache@IconCacheTelemetry@@QEAA@XZ @ 0x180072280 (--1LoadCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007240C (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18031EC14 (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

__int64 __fastcall IconCacheRestore(int a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  CIconCache *v4; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[80]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v8[40]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    v8,
    "LoadCache");
  v8[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v8);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67) && GetIconCachePath(pszFile) >= 0 && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) >= 0
      && _ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      && CIconCache::ReadLocations(v4, ppstm) >= 0
      && (int)CIconCache::SetImageListSize(v4) >= 0 )
    {
      v2 = 1;
    }
    else
    {
      v3 = -2147467259;
      CIconCache::ResetContent(v4);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v8, v3);
  IconCacheTelemetry::LoadCache::~LoadCache((IconCacheTelemetry::LoadCache *)v8);
  return v2;
}
