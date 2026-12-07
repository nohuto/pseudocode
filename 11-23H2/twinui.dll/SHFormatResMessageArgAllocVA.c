/*
 * XREFs of SHFormatResMessageArgAllocVA
 * Callers:
 *     SHFormatResMessageArgAlloc
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall SHFormatResMessageArgAllocVA(HMODULE a1, unsigned int a2, WCHAR *a3, va_list a4)
{
  int Error; // ebx
  LPWSTR lpBuffer; // [rsp+20h] [rbp-58h]
  LPCVOID lpSource; // [rsp+40h] [rbp-38h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = a4;
  Error = TResourceStringAllocCopyEx<unsigned short *>(
            a1,
            a2,
            (__int64)a3,
            (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
            lpBuffer,
            (char *)&lpSource);
  if ( Error >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    LocalFree((HLOCAL)lpSource);
  }
  return (unsigned int)Error;
}
