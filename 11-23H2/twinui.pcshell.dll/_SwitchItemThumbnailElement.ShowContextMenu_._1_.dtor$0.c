/*
 * XREFs of _SwitchItemThumbnailElement::ShowContextMenu_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ
 */

int __fastcall SwitchItemThumbnailElement::ShowContextMenu_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CAutoHandle<HMENU__ *>::~CAutoHandle<HMENU__ *>((HMENU *)(a2 + 128));
}
