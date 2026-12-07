/*
 * XREFs of CmpFindRedirectedDriverServiceStateNode
 * Callers:
 *     CmpFindDrivers
 * Callees:
 *     CmpGetKnownHivePathNode
 *     CmpGetStateSepKeysRedirectionPathValue
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpFindRedirectedDriverServiceStateNode(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        ULONG_PTR a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned __int64 *a6,
        _DWORD *a7)
{
  unsigned int v9; // edi
  char result; // al
  bool KnownHivePathNode; // di
  unsigned int v13[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-20h] BYREF

  v13[0] = -1;
  v13[1] = 0;
  v9 = BugCheckParameter4;
  *(_OWORD *)v14 = 0LL;
  result = CmpGetStateSepKeysRedirectionPathValue(BugCheckParameter3, BugCheckParameter4, a3, (__int64)v14, v13);
  if ( result )
  {
    KnownHivePathNode = CmpGetKnownHivePathNode(BugCheckParameter3, v9, a3, a4, (__int64)v14, a5, a6, a7);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v13);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v13);
    }
    return KnownHivePathNode;
  }
  return result;
}
