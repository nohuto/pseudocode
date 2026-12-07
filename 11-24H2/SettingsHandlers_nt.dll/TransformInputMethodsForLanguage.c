/*
 * XREFs of TransformInputMethodsForLanguage
 * Callers:
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent
 */

__int64 __fastcall TransformInputMethodsForLanguage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx

  v6 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
  {
    return (unsigned int)WGITransformInputMethodsForLanguage(a1, a2, a3);
  }
  return v6;
}
