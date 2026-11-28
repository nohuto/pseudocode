/*
 * XREFs of ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x1801CF170
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF5E4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetHeaderValue(
        CConnectedSearchTransport *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int Error; // ebx
  void *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  LPDWORD lpdwIndex; // [rsp+20h] [rbp-28h]
  LPDWORD lpdwIndexa; // [rsp+20h] [rbp-28h]
  LPVOID lpBuffer; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *dwBufferLength; // [rsp+60h] [rbp+18h] BYREF

  dwBufferLength = a3;
  *a4 = 0LL;
  lpBuffer = 0LL;
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            (__int64)this,
            (__int64)a2,
            L"X-PreferDomain",
            0xEuLL,
            (__int64)lpdwIndex,
            (unsigned __int16 **)&lpBuffer);
  if ( Error < 0 )
    goto LABEL_12;
  v7 = lpBuffer;
  v8 = -1LL;
  do
    ++v8;
  while ( *((_WORD *)lpBuffer + v8) );
  LODWORD(dwBufferLength) = 2 * v8 + 2;
  if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
    goto LABEL_5;
  Error = ResultFromKnownLastError();
  if ( Error != -2147024774 )
    goto LABEL_10;
  lpBuffer = 0LL;
  CoTaskMemFree(v7);
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            v10,
            v9,
            L"X-PreferDomain",
            (unsigned __int64)(unsigned int)dwBufferLength >> 1,
            (__int64)lpdwIndexa,
            (unsigned __int16 **)&lpBuffer);
  if ( Error < 0 )
  {
LABEL_12:
    v7 = lpBuffer;
    goto LABEL_13;
  }
  v7 = lpBuffer;
  if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
  {
LABEL_5:
    Error = 0;
LABEL_11:
    v11 = (unsigned __int16 *)v7;
    v7 = 0LL;
    *a4 = v11;
    goto LABEL_13;
  }
  Error = ResultFromKnownLastError();
LABEL_10:
  if ( Error >= 0 )
    goto LABEL_11;
LABEL_13:
  CoTaskMemFree(v7);
  return (unsigned int)Error;
}
