/*
 * XREFs of _FindAssocPropKey @ 0x1801A4906
 * Callers:
 *     AssocGetDetailsOfPropKeyEx @ 0x1801A4824 (AssocGetDetailsOfPropKeyEx.c)
 *     AssocGetPropListForExt @ 0x1802B7180 (AssocGetPropListForExt.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall FindAssocPropKey(GUID *rguid1, _DWORD *a2)
{
  unsigned int v2; // r8d
  GUID *v3; // r10
  __int64 result; // rax
  const GUID *v5; // rdx
  unsigned int *v6; // r9

  *a2 = 0;
  v2 = 0;
  v3 = rguid1;
  while ( 1 )
  {
    result = 2147500037LL;
    if ( v2 >= 0x14 )
      break;
    v5 = (const GUID *)*(&off_180708960 + 4 * v2);
    if ( v3[1].Data1 == v5[1].Data1 && IsEqualGUID(v3, v5) )
    {
      result = 0LL;
      *v6 = v2;
      return result;
    }
    ++v2;
  }
  return result;
}
