/*
 * XREFs of ?CreateExpressionKeyframeValue@KeyframeValue@@SAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCKeyframeAnimation@@IPEAPEAV1@@Z
 * Callers:
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEAUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 * Callees:
 *     ??2KeyframeValue@@SAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

_QWORD *__fastcall KeyframeValue::CreateExpressionKeyframeValue(int a1, __int64 a2, int a3, _QWORD *a4)
{
  _QWORD *result; // rax
  _QWORD *v9; // rbx

  result = KeyframeValue::operator new();
  v9 = result;
  if ( result )
  {
    *((_DWORD *)result + 2) = 0;
    *result = &KeyframeValue::`vftable';
    result = (_QWORD *)CMILRefCountImpl::AddReference((CMILRefCountImpl *)(result + 1));
  }
  else
  {
    v9 = 0LL;
  }
  v9[3] = a2;
  *((_DWORD *)v9 + 8) = a3;
  *((_DWORD *)v9 + 5) = 2;
  *((_DWORD *)v9 + 4) = a1;
  *a4 = v9;
  return result;
}
