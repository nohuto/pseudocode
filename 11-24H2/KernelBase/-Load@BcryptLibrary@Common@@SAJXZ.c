/*
 * XREFs of ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180085620
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085574 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

signed int Common::BcryptLibrary::Load(void)
{
  signed int result; // eax
  HMODULE Library; // rdi
  unsigned __int64 v2; // rbx
  FARPROC ProcAddress; // rax
  signed int LastErrorValue; // ebx
  __int128 v5; // [rsp+20h] [rbp-48h]
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  if ( Common::BcryptLibrary::bcryptModule )
    return 0;
  Library = LoadLibraryExW(L"Bcrypt.dll", 0LL, 0);
  if ( Library )
  {
    v5 = 0LL;
    v8 = 0LL;
    v2 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      if ( v2 >= 7 )
      {
        *(_OWORD *)&Common::BcryptLibrary::functions = v5;
        xmmword_1803AF6F0 = v6;
        xmmword_1803AF700 = v7;
        qword_1803AF710 = v8;
        Common::BcryptLibrary::bcryptModule = Library;
        return 0;
      }
      ProcAddress = GetProcAddress(Library, (LPCSTR)(&Common::BcryptLibrary::functionNames)[v2]);
      *(_QWORD *)((char *)&v5 + v2 * 8) = ProcAddress;
      if ( !ProcAddress )
        break;
      ++v2;
    }
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    FreeLibrary(Library);
    if ( LastErrorValue > 0 )
      return (unsigned __int16)LastErrorValue | 0x80070000;
    return LastErrorValue;
  }
  else
  {
    result = NtCurrentTeb()->LastErrorValue;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
