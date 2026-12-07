/*
 * XREFs of ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileTypeName@@YAJPEAGPEAPEAG@Z
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 */

int __fastcall CAssocStarElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, unsigned __int16 **a4)
{
  if ( a2 == 1507328 )
  {
    return _GetFileTypeName(*(unsigned __int16 **)(a1 + 40), a4, (__int64)a3);
  }
  else
  {
    return CAssocShellElement::QueryString(a1, a2, a3, (PCWSTR *)a4);
  }
}
