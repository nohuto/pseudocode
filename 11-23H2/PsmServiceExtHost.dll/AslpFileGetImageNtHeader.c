/*
 * XREFs of AslpFileGetImageNtHeader
 * Callers:
 *     AslFileMappingGetImageTypeEx
 *     AslpFileGetClrVersion
 *     AslpFileGetExeWrapper
 *     AslpFileGetNtHeaderAttributes
 *     AslpFileQueryExportName
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall AslpFileGetImageNtHeader(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 v7; // [rsp+58h] [rbp+10h]

  if ( *(_DWORD *)(a2 + 56) == 6 )
  {
    v7 = *(_QWORD *)(a2 + 32);
    v3 = *(int *)(v7 + 60);
    v4 = v3 + v7;
    v5 = v3 + 264;
    if ( *(_QWORD *)(a2 + 24) < v5 || *(_QWORD *)(a2 + 40) < v5 )
    {
      v2 = -1073741701;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetImageNtHeader",
        2939LL,
        (__int64)"File mapping invalid [%x]",
        -1073741701);
    }
    else
    {
      *a1 = v4;
      return 0;
    }
  }
  else
  {
    v2 = -1073741637;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageNtHeader",
      2927LL,
      (__int64)"File mapping not a PE [%x]",
      -1073741637);
  }
  return v2;
}
