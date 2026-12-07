/*
 * XREFs of AslpFileLargeGetCrcChecksum
 * Callers:
 *     AslpFileLargeGetChecksumAttributes
 * Callees:
 *     AslComputeCrc32
 *     AslLogCallPrintf
 */

__int64 __fastcall AslpFileLargeGetCrcChecksum(_DWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r14
  int v8; // eax
  unsigned int v9; // r8d
  _BYTE *v10; // r11

  *a1 = 0;
  v4 = *(_QWORD *)(*a2 + 16LL);
  if ( v4 < 0x100000 || !a2[5] || a2[6] < 0x1000uLL || !a2[2] || a2[3] < 0x1000uLL || a2[4] )
  {
    return 3221225485LL;
  }
  v5 = v4 - a2[7];
  v6 = v5 - 4096;
  if ( v5 <= a2[6] )
  {
    v8 = AslComputeCrc32(0, (_BYTE *)a2[2], 0x1000u);
    *a1 = AslComputeCrc32(v8, v10, v9);
    return 0LL;
  }
  else
  {
    AslLogCallPrintf(0LL, (__int64)"AslpFileLargeGetCrcChecksum", 887LL, (__int64)"FileSize      : %I64u", v4);
    AslLogCallPrintf(
      0LL,
      (__int64)"AslpFileLargeGetCrcChecksum",
      888LL,
      (__int64)"CrcFileStart  : %I64u",
      *(_QWORD *)(*a2 + 16LL) - 4096LL);
    AslLogCallPrintf(0LL, (__int64)"AslpFileLargeGetCrcChecksum", 889LL, (__int64)"ViewFileOffset: %I64u", a2[7]);
    AslLogCallPrintf(
      0LL,
      (__int64)"AslpFileLargeGetCrcChecksum",
      890LL,
      (__int64)"ViewFileSize  : %u",
      *((_DWORD *)a2 + 12));
    AslLogCallPrintf(0LL, (__int64)"AslpFileLargeGetCrcChecksum", 891LL, (__int64)"CrcViewOffset : %I64u", v6);
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeGetCrcChecksum",
      895LL,
      (__int64)"Alignment error in the end of file view for CRC checksum");
    return 3221226016LL;
  }
}
