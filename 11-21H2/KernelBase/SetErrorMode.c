/*
 * XREFs of SetErrorMode @ 0x180089830
 * Callers:
 *     PathFileExistsA @ 0x180088160 (PathFileExistsA.c)
 *     GetLongPathNameW @ 0x180088A70 (GetLongPathNameW.c)
 *     GetFileVersionInfoExW @ 0x180088F80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800891D0 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x180089350 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x1800893B0 (GetShortPathNameW.c)
 *     LoadCodePageAsDLL @ 0x18010B594 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x1800898A0 (GetErrorMode.c)
 */

UINT __stdcall SetErrorMode(UINT uMode)
{
  UINT ErrorMode; // eax
  char v3; // r8
  UINT v4; // edx
  UINT v5; // ebx
  UINT v6; // edi
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ErrorMode = GetErrorMode();
  v3 = uMode;
  v4 = uMode | 1;
  v5 = uMode & 0xFFFFFFFE;
  v6 = ErrorMode;
  if ( (v3 & 1) == 0 )
    v5 = v4;
  ProcessInformation = ErrorMode & 4 | v5;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v6;
}
