/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139928
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008908C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801399EC (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  const char *v2; // r9
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+30h] [rbp+8h] BYREF
  const struct _CERT_CONTEXT *Buffer; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 280) )
  {
    *((_BYTE *)this + 280) = 1;
    if ( *((_BYTE *)this + 48) )
    {
      dwBufferLength = 8;
      Buffer = 0LL;
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 17), 0x4Eu, &Buffer, &dwBufferLength) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1B9,
          (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
          v2);
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 33),
              Buffer) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1BE,
          (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
          (const char *)0x87C52200LL,
          v3);
      if ( Buffer )
        CertFreeCertificateContext(Buffer);
    }
  }
}
