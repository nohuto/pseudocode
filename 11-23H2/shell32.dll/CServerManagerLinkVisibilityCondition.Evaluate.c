/*
 * XREFs of ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CServerManagerLinkVisibilityCondition::Evaluate(
        CServerManagerLinkVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  unsigned int v4; // ebx
  bool v5; // zf
  int v6; // eax
  signed int LastError; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  *a3 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(
                       (__int64)L"%windir%\\system32\\ServerManager.exe",
                       (__int64)pszPath,
                       260LL) )
  {
    if ( !PathFileExistsW(pszPath) || (v5 = (unsigned int)IsOS_OS_ANYSERVER() == 0, v6 = 1, v5) )
    {
      v6 = 0;
    }
    *a3 = v6;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      return (unsigned int)LastError;
    }
  }
  return v4;
}
