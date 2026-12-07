/*
 * XREFs of ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ
 * Callers:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ
 * Callees:
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CPreviewMetadataInner::_FireDoneWithFocus(CPreviewMetadataInner *this)
{
  __int64 v2; // r8
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]

  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  v4 = CPreviewMetadataInner::DoneWithFocus;
  LOBYTE(v2) = 1;
  DirectUI::Element::FireEvent((__int64)this, (__int64)v3, v2, 0LL);
}
