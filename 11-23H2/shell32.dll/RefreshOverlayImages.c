/*
 * XREFs of RefreshOverlayImages
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 *     IconCacheFlush
 *     SHELL32_RefreshOverlayImages
 * Callees:
 *     _GetIconOverlayManagerImpl
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  struct IUnknown v1; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v1);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180828360 + 40LL))(
      qword_180828360,
      g_fLoadExternalOverlays != 0 ? 3 : 0);
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *))v1.lpVtbl->QueryInterface + 2))(v1.lpVtbl);
  }
  return result;
}
