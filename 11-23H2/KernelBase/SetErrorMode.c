/*
 * XREFs of SetErrorMode @ 0x18003DA10
 * Callers:
 *     GetLongPathNameW @ 0x18003CCA0 (GetLongPathNameW.c)
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 *     PathFileExistsA @ 0x180082DC0 (PathFileExistsA.c)
 *     LoadCodePageAsDLL @ 0x18013E378 (LoadCodePageAsDLL.c)
 * Callees:
 *     GetErrorMode @ 0x18003DA80 (GetErrorMode.c)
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
  if ( (v3 & 1) == 0 )
    v5 = v4;
  v6 = ErrorMode;
  ProcessInformation = ErrorMode & 4 | v5;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v6;
}
