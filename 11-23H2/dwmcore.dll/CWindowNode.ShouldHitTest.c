/*
 * XREFs of ?ShouldHitTest@CWindowNode@@MEBA_NXZ
 * Callers:
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CWindowNode::ShouldHitTest(CWindowNode *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 890) )
  {
    return *((_QWORD *)this + 88) != 0LL;
  }
  return result;
}
