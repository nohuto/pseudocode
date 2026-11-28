/*
 * XREFs of sub_18001F460 @ 0x18001F460
 * Callers:
 *     sub_18001AF3C @ 0x18001AF3C (sub_18001AF3C.c)
 *     sub_18001E860 @ 0x18001E860 (sub_18001E860.c)
 *     ParseApplicationUserModelId_0 @ 0x18001EEB0 (ParseApplicationUserModelId_0.c)
 *     PackageNameAndPublisherIdFromFamilyName_0 @ 0x18001F110 (PackageNameAndPublisherIdFromFamilyName_0.c)
 *     sub_180160BB4 @ 0x180160BB4 (sub_180160BB4.c)
 *     sub_180160E40 @ 0x180160E40 (sub_180160E40.c)
 * Callees:
 *     sub_18001F3C0 @ 0x18001F3C0 (sub_18001F3C0.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_1800203F0 @ 0x1800203F0 (sub_1800203F0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

char __fastcall sub_18001F460(unsigned __int64 cchCount1, LPCWCH lpString1)
{
  char v2; // bl
  unsigned __int64 i; // rbp
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdi

  v2 = 0;
  for ( i = 0LL; i < 0x180; i += 16LL )
  {
    v6 = *(unsigned int *)((char *)&unk_180229D80 + i);
    if ( cchCount1 == v6
      && CompareStringOrdinal(lpString1, cchCount1, *(LPCWCH *)((char *)&unk_180229D80 + i + 8), v6, 1) == 2 )
    {
      return 1;
    }
  }
  if ( sub_18001F3C0(cchCount1, (__int64)lpString1) || cchCount1 && lpString1[cchCount1 - 1] == 46 )
    return 1;
  if ( cchCount1 >= 5 )
  {
    v7 = 0LL;
    v8 = cchCount1 - 5;
    do
    {
      if ( lpString1 )
      {
        if ( (unsigned int)sub_1800203F0((_DWORD)lpString1, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 1;
      }
      else
      {
        RtlSetLastWin32Error(0x57u);
      }
      ++v7;
      ++lpString1;
    }
    while ( v7 <= v8 );
  }
  return v2;
}
