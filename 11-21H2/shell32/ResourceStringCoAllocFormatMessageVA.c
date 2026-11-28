/*
 * XREFs of ResourceStringCoAllocFormatMessageVA @ 0x1805DDAE8
 * Callers:
 *     ResourceStringCoAllocFormatMessage @ 0x1805DDAC4 (ResourceStringCoAllocFormatMessage.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x1805DDA6C (-HRESULTFromLastErrorError@@YAJXZ.c)
 */

__int64 ResourceStringCoAllocFormatMessageVA(HMODULE a1, unsigned int a2, char **a3, ...)
{
  int ErrorError; // ebx
  __int64 v5; // rax
  __int64 v6; // rsi
  char *v7; // rax
  char *v8; // rdi
  int lpBuffer; // [rsp+20h] [rbp-48h]
  WCHAR Buffer[4]; // [rsp+40h] [rbp-28h] BYREF
  LPCVOID lpSource[4]; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  ErrorError = TResourceStringAllocCopyEx<unsigned short *>(
                 a1,
                 a2,
                 (unsigned __int16)a3,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffer,
                 (char *)lpSource);
  if ( ErrorError >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource[0], 0, 0, Buffer, 0, (va_list *)va) )
    {
      ErrorError = -2147024882;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v5) );
      v6 = (unsigned int)(v5 + 1);
      v7 = (char *)CoTaskMemAlloc(2 * v6);
      v8 = v7;
      if ( v7 )
      {
        ErrorError = StringCchCopyW(v7, (unsigned int)v6, *(char **)Buffer);
        if ( ErrorError >= 0 )
        {
          *a3 = v8;
          v8 = 0LL;
        }
        CoTaskMemFree(v8);
      }
      LocalFree(*(HLOCAL *)Buffer);
    }
    else
    {
      ErrorError = HRESULTFromLastErrorError();
    }
    LocalFree((HLOCAL)lpSource[0]);
  }
  return (unsigned int)ErrorError;
}
