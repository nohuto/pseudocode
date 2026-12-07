/*
 * XREFs of ?DiscardGdiSpriteBitmaps@CWindowNode@@AEAAXXZ
 * Callers:
 *     ??1CWindowNode@@MEAA@XZ
 *     ?SetSpriteBitmap@CWindowNode@@AEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ?DiscardOldestGdiSpriteBitmaps@CWindowNode@@AEAAX_K@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 */

void __fastcall CWindowNode::DiscardGdiSpriteBitmaps(CWindowNode *this)
{
  unsigned __int64 Count; // rax
  CWindowNode *v2; // r8

  Count = CPtrArrayBase::GetCount((CWindowNode *)((char *)this + 776));
  CWindowNode::DiscardOldestGdiSpriteBitmaps(v2, Count);
}
