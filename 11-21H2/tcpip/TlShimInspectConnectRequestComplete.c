/*
 * XREFs of TlShimInspectConnectRequestComplete @ 0x1C014A8F0
 * Callers:
 *     <none>
 * Callees:
 *     AlepDestroyRedirectCallbackContext @ 0x1C0147D44 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C014A3D0 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C014A42C (TlShimInjectRedirectedPacket.c)
 */

unsigned __int64 __fastcall TlShimInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        const UCHAR *a4,
        _WORD *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v8; // r11
  int v12; // r11d
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t v16; // [rsp+40h] [rbp-28h]

  v7 = *(_QWORD *)(a1 + 272);
  v8 = 0LL;
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      TlShimFixupRedirectRecord(*(_QWORD *)(a1 + 272), (_QWORD *)a7, (__int64 *)(a1 + 320));
      if ( *(_DWORD *)(a7 + 328) == v12 )
        a4 = (const UCHAR *)(a1 + 8);
      v8 = a7 & -(__int64)(a3 != 0);
    }
    else
    {
      a4 = (const UCHAR *)(a1 + 8);
      a5 = (_WORD *)(a1 + 136);
    }
    LODWORD(v16) = *(_DWORD *)(a1 + 304);
    LODWORD(Size) = *(_DWORD *)(a1 + 288);
    TlShimInjectRedirectedPacket(
      a5,
      a4,
      v8,
      *(NET_BUFFER_LIST **)a1,
      v7,
      *(void **)(a1 + 280),
      Size,
      *(void **)(a1 + 296),
      v16,
      *(COMPARTMENT_ID *)(a1 + 308),
      *(IPPROTO *)(a1 + 312));
  }
  return AlepDestroyRedirectCallbackContext((void **)a1);
}
