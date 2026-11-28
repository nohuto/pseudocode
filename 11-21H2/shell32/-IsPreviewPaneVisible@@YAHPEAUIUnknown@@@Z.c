/*
 * XREFs of ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004F440
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180033938 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180034ABC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18004EFD8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x18004F4F0 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x18004F550 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18004F5B0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsPreviewPaneVisible(struct IUnknown *a1)
{
  HRESULT v1; // eax
  BOOL v2; // ecx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  BOOL value; // [rsp+28h] [rbp-20h] BYREF

  value = 1;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v1 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Visible", &value);
    v2 = value;
    if ( v1 < 0 )
      v2 = 1;
    value = v2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
