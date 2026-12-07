/*
 * XREFs of ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     ShellExecuteExW
 */

__int64 __fastcall CTryHarderItemInternet::OnInvoke(CTryHarderItemInternet *this, struct IUnknown *a2, __int64 a3)
{
  signed int WordWheelText; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  WCHAR *Ptr; // rdi
  bool v8; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR pcchOut; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszOut[264]; // [rsp+B8h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_TryHarder_Internet_Rollover_Start,
      a3,
      1u,
      &pcchOut);
  }
  WordWheelText = 0;
  if ( *((_DWORD *)this + 6) == 6 || (unsigned int)IsValidOpenSearchTemplate(*((PCWSTR *)this + 9)) )
  {
    Ptr = 0LL;
    v8 = *((_DWORD *)this + 6) == 8;
    pcchOut.Ptr = 0LL;
    if ( v8 )
    {
      WordWheelText = CTryHarderItemInternet::_GetWordWheelText(this, (unsigned __int16 **)&pcchOut);
      if ( WordWheelText < 0 )
      {
        goto LABEL_14;
      }
      Ptr = (WCHAR *)pcchOut.Ptr;
    }
    LODWORD(pcchOut.Ptr) = 260;
    WordWheelText = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, (DWORD *)&pcchOut);
    if ( WordWheelText >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = pszOut;
      if ( Ptr )
      {
        pExecInfo.lpParameters = Ptr;
      }
      else
      {
        pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 9);
      }
      pExecInfo.nShow = 1;
      WordWheelText = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
    CoTaskMemFree(Ptr);
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTraceId_TryHarder_Internet_Rollover_Stop, v6, 1u, &pcchOut);
  }
  return (unsigned int)WordWheelText;
}
