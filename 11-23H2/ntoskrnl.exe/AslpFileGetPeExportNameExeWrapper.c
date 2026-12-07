/*
 * XREFs of AslpFileGetPeExportNameExeWrapper
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     AslpFileGetExeWrapper
 *     AslpFileGetExportName
 *     AslStringXmlSanitize
 */

__int64 __fastcall AslpFileGetPeExportNameExeWrapper(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 v7; // r8
  int v9; // eax
  wchar_t *v10; // rsi
  __int64 v11; // rax
  int v12; // [rsp+20h] [rbp-28h]
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0;
  v14 = 0LL;
  v4 = AslFileMappingEnsure(a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a2 + 64) == 6 )
    {
      if ( (int)AslpFileGetExeWrapper(&v13, a2) < 0 )
      {
        v9 = 2;
      }
      else
      {
        *(_QWORD *)(a1 + 816) = v13;
        v9 = 1;
        *(_DWORD *)(a1 + 800) = 2;
        *(_QWORD *)(a1 + 808) = 4LL;
      }
      *(_DWORD *)(a1 + 824) |= v9;
      if ( (int)AslpFileGetExportName(&v14, a2) >= 0 )
      {
        v10 = v14;
        v4 = AslStringXmlSanitize(v14);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = "AslStringXmlSanitize failed [%x]";
          v7 = 2490LL;
          goto LABEL_3;
        }
        *(_DWORD *)(a1 + 736) = 4;
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( v10[v11] );
        *(_DWORD *)(a1 + 760) |= 5u;
        *(_QWORD *)(a1 + 744) = v11;
        *(_QWORD *)(a1 + 752) = v10;
        return 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 824) |= 2u;
    }
    *(_DWORD *)(a1 + 760) |= 2u;
    return 0;
  }
  v6 = "AslFileMappingEnsure failed [%x]";
  v7 = 2455LL;
LABEL_3:
  v12 = v4;
  AslLogCallPrintf(1LL, (__int64)"AslpFileGetPeExportNameExeWrapper", v7, (__int64)v6, v12);
  return v5;
}
