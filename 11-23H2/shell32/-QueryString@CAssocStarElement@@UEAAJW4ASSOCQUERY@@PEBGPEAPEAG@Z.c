/*
 * XREFs of ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAssocStarElement::QueryString(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 **a4)
{
  if ( (_DWORD)a2 == 1507328 )
    return _GetFileTypeName(*(unsigned __int16 **)(a1 + 40), a4);
  else
    return CAssocShellElement::QueryString(a1, a2, a3, (__int64)a4);
}
