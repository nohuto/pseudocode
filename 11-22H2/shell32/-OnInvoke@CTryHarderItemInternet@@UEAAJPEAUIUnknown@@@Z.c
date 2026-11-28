/*
 * XREFs of ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7DF0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802E1064 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x1802EA080 (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTryHarderItemInternet::OnInvoke(CTryHarderItemInternet *this, struct IUnknown *a2, __int64 a3)
{
  HRESULT WordWheelText; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  WCHAR *v7; // rdi
  bool v8; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcchOut[2]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszOut[264]; // [rsp+B8h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_TryHarder_Internet_Rollover_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pcchOut);
  WordWheelText = 0;
  if ( *((_DWORD *)this + 6) == 6 || (unsigned int)IsValidOpenSearchTemplate(*((PCWSTR *)this + 9)) )
  {
    v7 = 0LL;
    v8 = *((_DWORD *)this + 6) == 8;
    *(_QWORD *)pcchOut = 0LL;
    if ( v8 )
    {
      WordWheelText = CTryHarderItemInternet::_GetWordWheelText(this, (unsigned __int16 **)pcchOut);
      if ( WordWheelText < 0 )
        goto LABEL_14;
      v7 = *(WCHAR **)pcchOut;
    }
    pcchOut[0] = 260;
    WordWheelText = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, pcchOut);
    if ( WordWheelText >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = pszOut;
      if ( v7 )
        pExecInfo.lpParameters = v7;
      else
        pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 9);
      pExecInfo.nShow = 1;
      WordWheelText = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
    CoTaskMemFree(v7);
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTraceId_TryHarder_Internet_Rollover_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pcchOut);
  return (unsigned int)WordWheelText;
}
