/*
 * XREFs of VerifyPackagePublisher @ 0x180003CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180003D24 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180003DA0 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

__int64 __fastcall VerifyPackagePublisher(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  const WCHAR *v5; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1
    && (v7 = 0,
        (unsigned __int8)ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(a1, &v7, a3, a1)) )
  {
    if ( a2 )
      *a2 = ((unsigned __int8)ReservedForLocalUse::StringContains<unsigned short const *>(
                                v5,
                                L"OID.2.25.311729368913984317654407730594956997722=1") != 0)
          + 1;
  }
  else
  {
    return 87;
  }
  return v3;
}
