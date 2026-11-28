/*
 * XREFs of ?Synchronize@CFolder@@UEAAJXZ @ 0x180662270
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall CFolder::Synchronize(CFolder *this)
{
  unsigned int v1; // ebx
  signed int LastError; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.lpIDList = (void *)*((_QWORD *)this + 16);
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v1;
}
