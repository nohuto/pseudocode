/*
 * XREFs of K32EnumPageFilesA @ 0x180117020
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     K32EnumPageFilesW @ 0x180117070 (K32EnumPageFilesW.c)
 */

BOOL __stdcall K32EnumPageFilesA(PENUM_PAGE_FILE_CALLBACKA pCallBackRoutine, LPVOID pContext)
{
  BOOL v2; // ebx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  DWORD dwErrCode; // [rsp+30h] [rbp-18h]

  dwErrCode = 0;
  v4[0] = pContext;
  v4[1] = pCallBackRoutine;
  v2 = K32EnumPageFilesW((PENUM_PAGE_FILE_CALLBACKW)CallBackConvertToAscii, v4);
  if ( v2 && dwErrCode )
  {
    v2 = 0;
    SetLastError_0(dwErrCode);
  }
  return v2;
}
