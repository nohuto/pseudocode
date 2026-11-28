/*
 * XREFs of ?CheckFluencyEngineInstalled@@YAHXZ @ 0x180249A44
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800E9F4C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C2BD0 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180249CCC (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 */

__int64 CheckFluencyEngineInstalled(void)
{
  unsigned int v0; // ebx
  signed int LastError; // eax
  __int64 v2; // rdx
  bool v3; // sf
  int v4; // r9d
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-228h] BYREF

  v0 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  memset_0(Buffer, 0, 0x208uLL);
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
    goto LABEL_8;
  LastError = GetLastError();
  v3 = LastError < 0;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
    v3 = LastError < 0;
  }
  if ( !v3 )
  {
LABEL_8:
    LastError = StringCchPrintfW((wchar_t *)pszPath, 0x104uLL, L"%s\\FluencyDS.dll", Buffer);
    if ( LastError < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v0;
      v4 = 1164;
      goto LABEL_7;
    }
    if ( PathFileExistsW(pszPath) )
      return 1;
  }
  else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v4 = 1157;
LABEL_7:
    McTemplateU0sqq_EventWriteTransfer(1LL, v2, "CheckFluencyEngineInstalled", v4, LastError);
  }
  return v0;
}
