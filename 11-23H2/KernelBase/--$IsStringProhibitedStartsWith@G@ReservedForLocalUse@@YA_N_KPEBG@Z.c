/*
 * XREFs of ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F3C0
 * Callers:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F460 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18001F8D0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800203F0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedStartsWith<unsigned short>(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax

  v4 = 0LL;
  while ( 1 )
  {
    v5 = *(unsigned int *)((char *)&unk_180221C10 + v4);
    v6 = *(_QWORD *)((char *)&unk_180221C10 + v4 + 8);
    if ( a1 >= v5 )
    {
      if ( !a2 || !v6 )
      {
LABEL_10:
        SetLastError_0(0x57u);
        goto LABEL_8;
      }
      if ( (v5 & 0x80000000) != 0LL )
      {
        if ( (_DWORD)v5 != -1 )
          goto LABEL_10;
        v7 = CompareStringOrdinalNullTerminated(a2, v6, 1LL);
      }
      else
      {
        v7 = CompareStringOrdinalCounted(
               a2,
               (unsigned int)v5,
               *(_QWORD *)((char *)&unk_180221C10 + v4 + 8),
               (unsigned int)v5,
               1);
      }
      if ( v7 == 2 )
        return 1;
    }
LABEL_8:
    v4 += 16LL;
    if ( v4 >= 0x170 )
      return 0;
  }
}
