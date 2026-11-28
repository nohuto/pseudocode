/*
 * XREFs of ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18008E238
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18008CF90 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     GetProcAddress @ 0x18008EA30 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

signed int Common::BcryptLibrary::Load(void)
{
  HMODULE Library; // rdi
  __int64 v1; // rbx
  FARPROC ProcAddress; // rax
  signed int result; // eax
  signed int LastError; // ebx
  _OWORD v5[3]; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+50h] [rbp-18h]

  if ( Common::BcryptLibrary::bcryptModule )
    return 0;
  Library = LoadLibraryExW(L"Bcrypt.dll", 0LL, 0);
  if ( Library )
  {
    v1 = 0LL;
    while ( 1 )
    {
      ProcAddress = GetProcAddress(Library, (LPCSTR)(&Common::BcryptLibrary::functionNames)[v1]);
      *(_QWORD *)((char *)v5 + v1 * 8) = ProcAddress;
      if ( !ProcAddress )
        break;
      if ( (unsigned __int64)++v1 >= 7 )
      {
        *(_OWORD *)&Common::BcryptLibrary::functions = v5[0];
        xmmword_18033A508 = v5[1];
        xmmword_18033A518 = v5[2];
        qword_18033A528 = v6;
        Common::BcryptLibrary::bcryptModule = Library;
        return 0;
      }
    }
    LastError = GetLastError();
    FreeLibrary(Library);
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return LastError;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
