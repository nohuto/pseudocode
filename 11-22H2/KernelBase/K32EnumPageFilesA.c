/*
 * XREFs of K32EnumPageFilesA @ 0x180150A40
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     K32EnumPageFilesW @ 0x180150A90 (K32EnumPageFilesW.c)
 */

BOOL __stdcall K32EnumPageFilesA(PENUM_PAGE_FILE_CALLBACKA pCallBackRoutine, LPVOID pContext)
{
  BOOL v2; // ebx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG LastError; // [rsp+30h] [rbp-18h]

  LastError = 0;
  v4[0] = pContext;
  v4[1] = pCallBackRoutine;
  v2 = K32EnumPageFilesW((PENUM_PAGE_FILE_CALLBACKW)::pCallBackRoutine, v4);
  if ( v2 && LastError )
  {
    v2 = 0;
    RtlSetLastWin32Error(LastError);
  }
  return v2;
}
