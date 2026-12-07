/*
 * XREFs of TlShimInspectConnectRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     AlepDestroyRedirectCallbackContext
 *     TlShimFixupRedirectRecord
 *     TlShimInjectRedirectedPacket
 */

unsigned __int64 __fastcall TlShimInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        const UCHAR *a4,
        _WORD *a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v8; // rsi
  __int64 v10; // r11
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t NumberOfBytes; // [rsp+40h] [rbp-28h]

  v8 = *(_QWORD *)(a1 + 272);
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      TlShimFixupRedirectRecord(*(_QWORD *)(a1 + 272), a7, (__int64 *)(a1 + 320));
      if ( !*(_DWORD *)(v10 + 328) )
      {
        a4 = (const UCHAR *)(a1 + 8);
      }
    }
    else
    {
      a4 = (const UCHAR *)(a1 + 8);
      a5 = (_WORD *)(a1 + 136);
      v10 = 0LL;
    }
    LODWORD(NumberOfBytes) = *(_DWORD *)(a1 + 304);
    LODWORD(Size) = *(_DWORD *)(a1 + 288);
    TlShimInjectRedirectedPacket(
      a5,
      a4,
      v10,
      *(NET_BUFFER_LIST **)a1,
      v8,
      *(void **)(a1 + 280),
      Size,
      *(void **)(a1 + 296),
      NumberOfBytes,
      *(COMPARTMENT_ID *)(a1 + 308),
      *(IPPROTO *)(a1 + 312));
  }
  return AlepDestroyRedirectCallbackContext((void **)a1);
}
