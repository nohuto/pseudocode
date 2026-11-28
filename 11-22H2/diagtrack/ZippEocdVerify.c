/*
 * XREFs of ZippEocdVerify @ 0x180345A78
 * Callers:
 *     ZipEocdRead @ 0x180345418 (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     ZipEocdGetCdEntryCount @ 0x1803453B0 (ZipEocdGetCdEntryCount.c)
 *     ZipEocdGetOffsetToCd @ 0x1803453D8 (ZipEocdGetOffsetToCd.c)
 *     ZipEocdGetSizeOfCd @ 0x1803453F8 (ZipEocdGetSizeOfCd.c)
 */

__int64 __fastcall ZippEocdVerify(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  int v3; // r8d
  unsigned __int64 SizeOfCd; // rdx
  __int64 v5; // r9
  int v6; // r11d
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // r10d

  if ( !a1 )
  {
    v1 = -2147024809;
LABEL_17:
    LogErrorFxn(a1, v1);
    return v9;
  }
  ZipEocdGetOffsetToCd(a1);
  if ( v3 || v2 )
  {
    v1 = -2147467263;
    goto LABEL_17;
  }
  SizeOfCd = ZipEocdGetSizeOfCd(a1);
  if ( ~v5 < SizeOfCd )
    goto LABEL_6;
  v7 = *(_DWORD *)(a1 + 56) == v6 ? *(_QWORD *)(a1 + 40) : *(_QWORD *)(a1 + 120);
  if ( SizeOfCd + v5 > v7 )
    goto LABEL_6;
  if ( !ZipEocdGetCdEntryCount(a1) )
  {
    if ( !v8 )
      return v9;
    goto LABEL_6;
  }
  if ( !v8 )
  {
LABEL_6:
    v1 = -2147024883;
    goto LABEL_17;
  }
  return v9;
}
