/*
 * XREFs of _FindAssocPropKey @ 0x1801653FE
 * Callers:
 *     AssocGetDetailsOfPropKeyEx @ 0x18016531E (AssocGetDetailsOfPropKeyEx.c)
 *     AssocGetPropListForExt @ 0x180273DC0 (AssocGetPropListForExt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindAssocPropKey(__int64 a1, unsigned int *a2)
{
  unsigned int i; // r8d
  __int64 result; // rax
  __int64 v5; // rcx

  *a2 = 0;
  for ( i = 0; ; ++i )
  {
    result = 2147500037LL;
    if ( i >= 0x14 )
      break;
    v5 = (__int64)*(&off_180654CA0 + 4 * i);
    if ( *(_DWORD *)(a1 + 16) == *(_DWORD *)(v5 + 16) )
    {
      result = *(_QWORD *)a1 - *(_QWORD *)v5;
      if ( *(_QWORD *)a1 == *(_QWORD *)v5 )
        result = *(_QWORD *)(a1 + 8) - *(_QWORD *)(v5 + 8);
      if ( !result )
      {
        *a2 = i;
        return result;
      }
    }
  }
  return result;
}
