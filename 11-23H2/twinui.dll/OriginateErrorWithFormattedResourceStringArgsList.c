/*
 * XREFs of ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z
 * Callers:
 *     ?CheckAndReportError@@YAJJIZZ
 * Callees:
 *     __security_check_cookie
 */

void __fastcall OriginateErrorWithFormattedResourceStringArgsList(unsigned int a1, HINSTANCE a2, UINT a3, char **a4)
{
  WCHAR Buffer[520]; // [rsp+40h] [rbp-838h] BYREF
  WCHAR lpBuffer[520]; // [rsp+450h] [rbp-428h] BYREF

  if ( LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 513) )
  {
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, 0x201u, a4) )
    {
      RoOriginateErrorW(a1, 0LL, (__int64)lpBuffer);
    }
  }
}
