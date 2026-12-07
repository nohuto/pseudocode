/*
 * XREFs of PciSetHackFlagsByClass
 * Callers:
 *     PciMungeHackFlags
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetHackFlagsByClass(__int64 a1)
{
  char v1; // r9
  char *v2; // rdx
  _QWORD *v4; // rax
  __int64 *v5; // rcx
  __int64 result; // rax
  char v7; // r10

  v1 = *(_BYTE *)(a1 + 41);
  v2 = (char *)(a1 + 42);
  if ( v1 == 6 )
  {
    v7 = *v2;
    v5 = (__int64 *)(a1 + 1432);
    if ( (unsigned __int8)*v2 <= 3u )
    {
      *v5 |= 0x40uLL;
    }
    if ( v7 == (char)0x80 )
    {
      *v5 |= 0x80uLL;
    }
  }
  else
  {
    v4 = (_QWORD *)(a1 + 1432);
    v5 = (__int64 *)(a1 + 1432);
    if ( v1 == 1 && *v2 == 1 )
    {
      *v4 |= 0x40000000uLL;
    }
  }
  result = *(_QWORD *)(a1 + 1408) & 0x4000000LL;
  if ( (*(_QWORD *)(a1 + 1408) & 0x4000000) != 0 )
  {
    *v5 |= 2uLL;
  }
  if ( v1 != 8 )
  {
    if ( v1 == 6 && *v2 == 1 )
    {
      goto LABEL_14;
    }
LABEL_7:
    if ( !result )
    {
      return result;
    }
    goto LABEL_14;
  }
  if ( *v2 )
  {
    goto LABEL_7;
  }
LABEL_14:
  result = *v5;
  if ( (*v5 & 0x4000000000LL) == 0 )
  {
    result |= 0x2000000000uLL;
    *v5 = result;
  }
  return result;
}
