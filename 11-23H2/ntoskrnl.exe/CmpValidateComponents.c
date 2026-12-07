/*
 * XREFs of CmpValidateComponents
 * Callers:
 *     CmpGetSymbolicLinkTarget
 * Callees:
 *     CmpGetComponentNameAtIndex
 */

__int64 __fastcall CmpValidateComponents(int a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r10
  unsigned int v4; // edx
  int v5; // edx
  unsigned int v6; // r9d

  v2 = 0;
  v3 = a2;
  v4 = 0;
  if ( a1 )
  {
    while ( *(_WORD *)CmpGetComponentNameAtIndex(v3, v4) <= 0x200u )
    {
      v4 = v5 + 1;
      if ( v4 >= v6 )
      {
        return v2;
      }
    }
    return (unsigned int)-1073741811;
  }
  return v2;
}
