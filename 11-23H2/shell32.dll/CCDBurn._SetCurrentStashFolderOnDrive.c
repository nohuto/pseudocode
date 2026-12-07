/*
 * XREFs of ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 * Callees:
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

HRESULT __fastcall CCDBurn::_SetCurrentStashFolderOnDrive(PCWSTR pszPathIn)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rax
  HRESULT result; // eax
  DWORD cbData_8[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR *v7; // [rsp+48h] [rbp-C0h]
  _QWORD v8[4]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR String1[264]; // [rsp+78h] [rbp-90h] BYREF

  String1[0] = 0;
  v3 = -1LL;
  if ( (int)CCDBurn::_GetCurrentStashDrive((char *)String1, 260LL) >= 0
    && CompareStringOrdinal(String1, -1, pszPathIn, -1, 1) == 2 )
  {
    return 0;
  }
  String1[0] = 0;
  if ( CCDBurn::_GetCurrentStashFolder((char *)String1, v2, 0) >= 0 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( String1[v4] );
    if ( 2 * (unsigned __int64)(unsigned int)(v4 + 1) >= 0x20A )
    {
      _report_rangecheckfailure();
    }
    String1[(unsigned int)(v4 + 1)] = 0;
    memset(v8, 0, sizeof(v8));
    v7 = String1;
    *(_OWORD *)cbData_8 = 0LL;
    cbData_8[2] = 3;
    LOWORD(v8[1]) = 1052;
    STORAGE_SHFileOperation((__int64)cbData_8);
  }
  String1[0] = 0;
  if ( GetTempPathW(0x105u, String1) )
  {
    PathCchStripToRoot(String1, 0x105uLL);
  }
  if ( CompareStringOrdinal(pszPathIn, -1, String1, -1, 1) == 2 )
  {
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
      L"ImageStashLocation");
    return 0;
  }
  result = PathCchCombine(String1, 0x105uLL, pszPathIn, L"Windows Burn Temp Files");
  if ( result >= 0 )
  {
    if ( CreateDirectoryW(String1, 0LL) )
    {
      do
      {
        ++v3;
      }
      while ( String1[v3] );
      result = SHSetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                 L"ImageStashLocation",
                 1u,
                 String1,
                 2 * v3 + 2);
      if ( result > 0 )
      {
        return (unsigned __int16)result | 0x80070000;
      }
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
