/*
 * XREFs of TransformInputMethodsForLanguage @ 0x180283F88
 * Callers:
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18028343C (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180283968 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x1802845F4 (_lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_--operator().c)
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180061E60 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall TransformInputMethodsForLanguage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx

  v6 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGITransformInputMethodsForLanguage(a1, a2, a3);
  return v6;
}
