/*
 * XREFs of ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004ED24
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800237D0 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18004EFD8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18004F2E0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18004F5B0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180172350 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180172760 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180487510 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsReadingPaneVisible(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // eax
  BOOL v3; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value);
    v3 = value;
    if ( v2 < 0 )
      v3 = 0;
    v1 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
