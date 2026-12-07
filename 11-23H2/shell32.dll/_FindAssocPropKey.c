/*
 * XREFs of _FindAssocPropKey
 * Callers:
 *     AssocGetDetailsOfPropKeyEx
 *     AssocGetPropListForExt
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall FindAssocPropKey(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r10
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int *v6; // r9

  *a2 = 0;
  v2 = 0;
  v3 = a1;
  while ( 1 )
  {
    result = 2147500037LL;
    if ( v2 >= 0x14 )
    {
      break;
    }
    v5 = (__int64)*(&off_180708960 + 4 * v2);
    if ( *(_DWORD *)(v3 + 16) == *(_DWORD *)(v5 + 16) && IsEqualGUID((_QWORD *)v3, (_QWORD *)v5) )
    {
      result = 0LL;
      *v6 = v2;
      return result;
    }
    ++v2;
  }
  return result;
}
