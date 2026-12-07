/*
 * XREFs of AslpFileQueryExportName
 * Callers:
 *     AslpFileGetExportName
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     RtlImageDirectoryEntryToData
 *     RtlStringCchCopyA
 */

__int64 __fastcall AslpFileQueryExportName(NTSTRSAFE_PSTR pszDest, __int64 a2)
{
  int ImageNtHeader; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  _DWORD *v8; // rax
  _DWORD *v9; // r8
  unsigned __int64 v10; // rax
  const char *v11; // rax
  unsigned int v12; // ecx
  int v14; // [rsp+20h] [rbp-28h]
  ULONG Size; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  Size = 0;
  v16 = 0LL;
  *pszDest = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v16, a2);
  v5 = ImageNtHeader;
  if ( ImageNtHeader < 0 )
  {
    v6 = "AslpFileGetImageNtHeader failed [%x]";
    v7 = 3348LL;
LABEL_3:
    v14 = ImageNtHeader;
    AslLogCallPrintf(1LL, (__int64)"AslpFileQueryExportName", v7, (__int64)v6, v14);
    return v5;
  }
  v8 = RtlImageDirectoryEntryToData(*(PVOID *)(a2 + 32), *(_BYTE *)(a2 + 59), 0, &Size);
  v9 = v8;
  if ( v8 && Size >= 0x28 )
  {
    v10 = *(_QWORD *)(a2 + 32);
    if ( (unsigned __int64)v9 < v10 || (unsigned __int64)(v9 + 10) > v10 + *(_QWORD *)(a2 + 24) )
    {
      v5 = -1073741701;
      AslLogCallPrintf(
        2LL,
        (__int64)"AslpFileQueryExportName",
        3379LL,
        (__int64)"Export directory pointer invalid (points to location outside file), invalid image format");
      return v5;
    }
    v11 = (const char *)AslpImageRvaToVa(v16, a2 + 8, v9[3]);
    if ( !v11 || (unsigned __int64)v11 >= *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32) || !*v11 )
    {
      v5 = -1073741701;
      AslLogCallPrintf(
        2LL,
        (__int64)"AslpFileQueryExportName",
        3388LL,
        (__int64)"Export directory invalid or invalid image format");
      return v5;
    }
    v12 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 32) - (_DWORD)v11;
    if ( v12 > 0x100 )
    {
      v12 = 256;
    }
    ImageNtHeader = RtlStringCchCopyA(pszDest, v12, v11);
    v5 = ImageNtHeader;
    if ( ImageNtHeader >= 0 )
    {
      return 0;
    }
    v6 = "RtlStringCchCopyA failed [%x]";
    v7 = 3400LL;
    goto LABEL_3;
  }
  v5 = -1073741275;
  if ( v8 )
  {
    AslLogCallPrintf(
      2LL,
      (__int64)"AslpFileQueryExportName",
      3365LL,
      (__int64)"RtlImageDirectoryEntryToData returned ExportDirectory that was too small");
  }
  return v5;
}
