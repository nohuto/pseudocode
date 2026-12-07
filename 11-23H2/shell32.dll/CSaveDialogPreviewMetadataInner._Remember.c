/*
 * XREFs of ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSaveDialogPreviewMetadataInner::_Remember(IUnknown **this, struct CMetadataElement *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  CPreviewMetadataInner::_Remember((CPreviewMetadataInner *)this, a2);
  if ( IUnknown_QueryService(
         this[27],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 168LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CPreviewMetadataInner::_PersistCore((CPreviewMetadataInner *)this, v3, v4);
}
