/*
 * XREFs of IsParentBandValid
 * Callers:
 *     ValidateNewParent
 *     xxxSetWindowData
 * Callees:
 *     IsTopLevelParent
 */

__int64 __fastcall IsParentBandValid(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax

  LOBYTE(v2) = IsTopLevelParent(a2, a2, a2);
  if ( v2 )
  {
    return 1LL;
  }
  v5 = *(_QWORD *)(v3 + 40);
  if ( (*(_BYTE *)(v5 + 233) & 8) != 0 )
  {
    return 1LL;
  }
  v6 = *(_QWORD *)(v4 + 40);
  v7 = *(_DWORD *)(v6 + 236);
  if ( *(_DWORD *)(v5 + 236) != v7 )
  {
    return 0LL;
  }
  LOBYTE(v7) = ~*(_BYTE *)(v6 + 232);
  return ((*(unsigned __int8 *)(v5 + 232) ^ v7) >> 6) & 1;
}
