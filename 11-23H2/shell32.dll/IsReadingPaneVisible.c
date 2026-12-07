/*
 * XREFs of ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      v3 = 0;
    }
    v1 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
