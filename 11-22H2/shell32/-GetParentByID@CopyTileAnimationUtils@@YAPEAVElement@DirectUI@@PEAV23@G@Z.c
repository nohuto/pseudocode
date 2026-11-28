/*
 * XREFs of ?GetParentByID@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@G@Z @ 0x180571C88
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180405CF4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CopyTileAnimationUtils::GetParentByID(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  __int16 v2; // di
  DirectUI::Element *Parent; // rax
  CopyTileAnimationUtils *v4; // rbx

  v2 = (__int16)a2;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(this);
    v4 = Parent;
    if ( !Parent || DirectUI::Element::GetID(Parent) == v2 )
      break;
    this = v4;
  }
  return v4;
}
