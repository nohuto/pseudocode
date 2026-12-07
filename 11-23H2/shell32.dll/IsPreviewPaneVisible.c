/*
 * XREFs of ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      v2 = 1;
    }
    value = v2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
