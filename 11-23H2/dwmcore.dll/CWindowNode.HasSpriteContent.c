/*
 * XREFs of ?HasSpriteContent@CWindowNode@@AEBA_NXZ
 * Callers:
 *     ?HasSingleD2DBitmapOrPrimitiveGroupInternal@CWindowNode@@MEBA_NXZ
 * Callees:
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 */

bool __fastcall CWindowNode::HasSpriteContent(CWindowNode *this)
{
  char v1; // dl

  v1 = 0;
  if ( !*((_BYTE *)this + 890) )
  {
    return CPtrArrayBase::GetCount((CWindowNode *)((char *)this + 776)) != 0;
  }
  return v1;
}
