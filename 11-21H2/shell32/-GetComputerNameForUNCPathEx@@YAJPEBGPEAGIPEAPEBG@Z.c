/*
 * XREFs of ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x180316D30
 * Callers:
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x180316F1C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x180609908 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800723B4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetComputerNameForUNCPathEx(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 **a4)
{
  size_t v5; // rsi
  unsigned int v6; // ebx
  PWSTR v7; // rax
  size_t v9; // rax
  PCWSTR ppszServer; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3;
  v6 = -2147024809;
  if ( PathIsUNCEx(a1, &ppszServer) )
  {
    v7 = StrChrW(ppszServer, 0x5Cu);
    if ( v7 )
    {
      v9 = v7 - ppszServer;
      if ( v9 )
        return (unsigned int)StringCchCopyNW(a2, v5, ppszServer, v9);
    }
    else if ( *ppszServer )
    {
      return (unsigned int)StringCchCopyW((char *)a2, (unsigned int)v5, (char *)ppszServer);
    }
  }
  return v6;
}
