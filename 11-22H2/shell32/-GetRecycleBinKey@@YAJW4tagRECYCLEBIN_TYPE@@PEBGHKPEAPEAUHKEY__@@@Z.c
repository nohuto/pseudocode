/*
 * XREFs of ?GetRecycleBinKey@@YAJW4tagRECYCLEBIN_TYPE@@PEBGHKPEAPEAUHKEY__@@@Z @ 0x1800B2FF4
 * Callers:
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800B1FD0 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HRESULT __fastcall GetRecycleBinKey(int a1, const WCHAR *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const WCHAR *v6; // r9
  HRESULT result; // eax
  __int64 v8; // rax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a1 || (v6 = L"KnownFolder", a1 != 1) )
    v6 = L"Volume";
  result = PathCchCombine(pszPathOut, 0x104uLL, L"BitBucket", v6);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPathOut, 0x104uLL, a2);
    if ( result >= 0 )
    {
      LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)1);
      *a5 = v8;
      if ( v8 )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}
