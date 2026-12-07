/*
 * XREFs of AslFileMappingEnsure
 * Callers:
 *     AslFileAllocAndGetAttributes
 *     AslFileMappingGetFileKindDetail
 *     AslFileMappingGetImageTypeEx
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetHeaderAttributesNE
 *     AslpFileGetHeaderAttributesPE
 *     AslpFileGetPeExportNameExeWrapper
 *     AslpFileGetVersionBlock
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileMappingGetFileKind
 *     RtlFileMapMapView
 */

__int64 __fastcall AslFileMappingEnsure(__int64 a1)
{
  int v2; // edi
  int *v4; // rsi
  int FileKind; // eax

  if ( !*(_DWORD *)(a1 + 80) )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      return 0;
    }
    v4 = (int *)(a1 + 64);
    if ( *(_DWORD *)(a1 + 64) != 1 )
    {
      v2 = RtlFileMapMapView(a1 + 8, 0);
      if ( v2 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 59) )
        {
          *v4 = 6;
        }
        else
        {
          FileKind = AslpFileMappingGetFileKind((_QWORD *)(a1 + 8), v4);
          v2 = FileKind;
          if ( FileKind < 0 )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"AslFileMappingEnsure",
              591LL,
              (__int64)"AslpFileMappingGetFileKind failed %S [%x]",
              *(const wchar_t **)a1,
              FileKind);
            *v4 = 3;
          }
        }
      }
      return (unsigned int)v2;
    }
    return 3221225758LL;
  }
  if ( *(_DWORD *)(a1 + 64) == 1 )
  {
    return 3221225758LL;
  }
  return *(_QWORD *)(a1 + 32) == 0LL ? 0xC000046D : 0;
}
