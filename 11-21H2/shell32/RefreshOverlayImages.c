/*
 * XREFs of RefreshOverlayImages @ 0x18006779C
 * Callers:
 *     SHELL32_RefreshOverlayImages @ 0x180067790 (SHELL32_RefreshOverlayImages.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheFlush @ 0x1800DBB30 (IconCacheFlush.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180067820 (IconOverlayManagerInit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  struct IUnknown *v1; // rbx

  result = IconOverlayManagerInit();
  if ( (_DWORD)result )
  {
    ((void (__fastcall *)(struct IUnknown *))qword_180758D78->lpVtbl->AddRef)(qword_180758D78);
    v1 = qword_180758D78;
    ((void (__fastcall *)(struct IUnknown *, _QWORD))qword_180758D78->lpVtbl[1].Release)(
      qword_180758D78,
      g_fLoadExternalOverlays != 0 ? 3 : 0);
    return ((__int64 (__fastcall *)(struct IUnknown *))v1->lpVtbl->Release)(v1);
  }
  return result;
}
