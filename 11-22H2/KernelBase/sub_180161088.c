/*
 * XREFs of sub_180161088 @ 0x180161088
 * Callers:
 *     sub_180160B24 @ 0x180160B24 (sub_180160B24.c)
 *     sub_180160C3C @ 0x180160C3C (sub_180160C3C.c)
 *     sub_180160D8C @ 0x180160D8C (sub_180160D8C.c)
 *     sub_180161778 @ 0x180161778 (sub_180161778.c)
 *     PackageNameAndPublisherIdFromFamilyNameA_0 @ 0x180161A20 (PackageNameAndPublisherIdFromFamilyNameA_0.c)
 *     sub_180161C38 @ 0x180161C38 (sub_180161C38.c)
 *     ParseApplicationUserModelIdA_0 @ 0x180161DD4 (ParseApplicationUserModelIdA_0.c)
 * Callees:
 *     sub_180161150 @ 0x180161150 (sub_180161150.c)
 *     sub_180162164 @ 0x180162164 (sub_180162164.c)
 */

char __fastcall sub_180161088(unsigned __int64 a1, __int64 a2)
{
  char v2; // bl
  unsigned __int64 v3; // rsi
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi

  v2 = 0;
  v3 = 0LL;
  while ( !(unsigned __int8)sub_180162164(
                              a2,
                              a1,
                              *(_QWORD *)((char *)&unk_180285790 + v3 + 8),
                              *(unsigned int *)((char *)&unk_180285790 + v3)) )
  {
    v3 += 16LL;
    if ( v3 >= 0x180 )
    {
      if ( !(unsigned __int8)sub_180161150(a1, a2) && (!a1 || *(_BYTE *)(a1 + a2 - 1) != 46) )
      {
        if ( a1 < 5 )
          return v2;
        v6 = 0LL;
        v7 = a1 - 5;
        while ( strnicmp((const char *)(v6 + a2), ".xn--", 5uLL) )
        {
          if ( ++v6 > v7 )
            return v2;
        }
      }
      return 1;
    }
  }
  return 1;
}
