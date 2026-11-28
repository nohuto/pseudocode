/*
 * XREFs of ValStateSetPhysicalIndexFromLogical @ 0x1800AC870
 * Callers:
 *     BaseRegEnumValueOld @ 0x1800AC310 (BaseRegEnumValueOld.c)
 * Callees:
 *     ValStateUpdate @ 0x1800EBAA8 (ValStateUpdate.c)
 */

__int64 __fastcall ValStateSetPhysicalIndexFromLogical(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // ecx
  __int64 result; // rax
  unsigned int v5; // r8d

  v3 = 0;
  if ( !a1 )
    return 0LL;
  if ( a2 >= a1[7] )
  {
    a1[8] |= 2u;
    return 2147483674LL;
  }
  v5 = a1[6];
  if ( a2 >= v5 && a2 <= v5 + 1 && (a2 != v5 || (a1[8] & 1) != 0) )
    return v3;
  result = ValStateUpdate(a1);
  v3 = result;
  if ( (int)result >= 0 )
  {
    a1[8] &= ~1u;
    return v3;
  }
  return result;
}
