/*
 * XREFs of ?IsDirty@CFolderShortcut@@WBI@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDirty@CPropertyThumbnailHandler@@UEAAJXZ
 */

__int64 __fastcall CFolderShortcut::IsDirty(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((CPropertyThumbnailHandler *)(a1 - 24));
}
