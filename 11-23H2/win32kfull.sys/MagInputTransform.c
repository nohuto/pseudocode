/*
 * XREFs of MagInputTransform
 * Callers:
 *     AddMagnificationOutputTransform
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

__int64 MagInputTransform()
{
  __int64 result; // rax

  result = 0LL;
  if ( grpdeskRitInput )
  {
    return *(_QWORD *)(grpdeskRitInput + 224LL);
  }
  return result;
}
