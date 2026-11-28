/*
 * XREFs of SetHandleInformation @ 0x180079670
 * Callers:
 *     _CreatePseudoConsole @ 0x18016B858 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetHandleInformation(HANDLE hObject, DWORD dwMask, DWORD dwFlags)
{
  char v3; // si
  char v4; // bp
  HANDLE StandardError; // rbx
  int v6; // eax
  BOOL v7; // edi
  char ObjectInformation; // [rsp+40h] [rbp+8h] BYREF
  bool v10; // [rsp+41h] [rbp+9h]

  v3 = dwFlags;
  v4 = dwMask;
  StandardError = hObject;
  switch ( (_DWORD)hObject )
  {
    case 0xFFFFFFF4:
      StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v6 = NtQueryObject(StandardError, ObjectHandleFlagInformation, &ObjectInformation, 2u, 0LL);
  if ( v6 < 0 )
    goto LABEL_12;
  v7 = 1;
  if ( (v4 & 1) != 0 )
    ObjectInformation = v3 & 1;
  if ( (v4 & 2) != 0 )
    v10 = (v3 & 2) != 0;
  v6 = NtSetInformationObject(StandardError, ObjectHandleFlagInformation, &ObjectInformation, 2u);
  if ( v6 < 0 )
  {
LABEL_12:
    BaseSetLastNTError(v6);
    return 0;
  }
  return v7;
}
