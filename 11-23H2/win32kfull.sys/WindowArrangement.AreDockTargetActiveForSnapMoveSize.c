/*
 * XREFs of ?AreDockTargetActiveForSnapMoveSize@WindowArrangement@@YA_NXZ
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     <none>
 */

bool __fastcall WindowArrangement::AreDockTargetActiveForSnapMoveSize(WindowArrangement *this)
{
  bool result; // al

  result = 0;
  if ( byte_1C035F221 )
  {
    return byte_1C035F225 != 0;
  }
  return result;
}
