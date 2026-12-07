/*
 * XREFs of IconCacheRestore
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 *     SHELL32_IconCacheRestore
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LoadCache@IconCacheTelemetry@@QEAA@XZ
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z
 *     ?GetIconCachePath@@YAJPEAGI@Z
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z
 *     ?ResetContent@CIconCache@@QEAAXXZ
 *     ?SetImageListSize@CIconCache@@QEAAJXZ
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    (__int64)v8,
    (__int64)"LoadCache");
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
