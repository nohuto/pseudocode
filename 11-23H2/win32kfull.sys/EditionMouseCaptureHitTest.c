/*
 * XREFs of EditionMouseCaptureHitTest
 * Callers:
 *     <none>
 * Callees:
 *     IsThreadDesktopComposed
 *     TransformVectorWithInputTargetPrecedence
 */

__int64 EditionMouseCaptureHitTest()
{
  __int64 result; // rax
  int *v1; // r8
  struct tagPOINT *v2; // r9
  const struct tagWND *v3; // r10

  result = IsThreadDesktopComposed(gptiCurrent);
  if ( (_DWORD)result )
  {
    return TransformVectorWithInputTargetPrecedence(v3, v2, v1);
  }
  return result;
}
