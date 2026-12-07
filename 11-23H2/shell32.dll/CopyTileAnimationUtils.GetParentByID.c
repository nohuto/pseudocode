/*
 * XREFs of ?GetParentByID@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@G@Z
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CopyTileAnimationUtils::GetParentByID(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  __int16 v2; // di
  __int64 Parent; // rax
  CopyTileAnimationUtils *v4; // rbx

  v2 = (__int16)a2;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent((__int64)this);
    v4 = (CopyTileAnimationUtils *)Parent;
    if ( !Parent || (unsigned __int16)DirectUI::Element::GetID(Parent) == v2 )
    {
      break;
    }
    this = v4;
  }
  return v4;
}
