/*
 * XREFs of RefreshOverlayImages @ 0x18007114C
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_RefreshOverlayImages @ 0x180070CB0 (SHELL32_RefreshOverlayImages.c)
 *     IconCacheFlush @ 0x1800D0948 (IconCacheFlush.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x1800711B4 (_GetIconOverlayManagerImpl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v1);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180828360 + 40LL))(
      qword_180828360,
      g_fLoadExternalOverlays != 0 ? 3 : 0);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
