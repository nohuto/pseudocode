/*
 * XREFs of AslpFileGetExportName
 * Callers:
 *     AslpFileGetPeExportNameExeWrapper
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileQueryExportName
 *     AslStringAnsiToUnicode
 *     memset_0
 */

__int64 __fastcall AslpFileGetExportName(PWCH *a1, __int64 a2)
{
  int ExportName; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-128h]
  CHAR v10[256]; // [rsp+30h] [rbp-118h] BYREF

  memset_0(v10, 0, sizeof(v10));
  ExportName = AslpFileQueryExportName(v10, a2);
  v5 = ExportName;
  if ( ExportName >= 0 )
  {
    ExportName = AslStringAnsiToUnicode(a1, v10);
    v5 = ExportName;
    if ( ExportName >= 0 )
    {
      return 0;
    }
    v6 = "AslStringAnsiToUnicode failed [%x]";
    v7 = 3308LL;
    goto LABEL_5;
  }
  if ( ExportName != -1073741275 && ExportName != -1073741701 )
  {
    v6 = "AslpFileQueryExportName failed [%x]";
    v7 = 3301LL;
LABEL_5:
    v9 = ExportName;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetExportName", v7, (__int64)v6, v9);
  }
  return v5;
}
