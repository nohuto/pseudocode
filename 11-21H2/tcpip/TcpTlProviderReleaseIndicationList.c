/*
 * XREFs of TcpTlProviderReleaseIndicationList @ 0x1C0087AC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0134868 (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rbx
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 **)(a2 + 16);
  v3 = &v8;
  v4 = 0LL;
  v8 = 0LL;
  if ( v2 )
  {
    do
    {
      v5 = (__int64 *)*v2;
      *v2 = 0LL;
      *((_DWORD *)v2 + 6) = *((_DWORD *)v2 + 24);
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v2);
      v6 = (__int64 *)v2[13];
      v2 = v5;
      *v3 = (__int64)v6;
      v3 = v6;
    }
    while ( v5 );
    v4 = v8;
  }
  if ( (byte_1C0219083 & 8) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RELEASE_INDICATION,
      &MICROSOFT_TCPIP_PROVIDER,
      v4);
  if ( v4 )
    NetioDereferenceNetBufferListChain(v4, 0LL);
  return 0LL;
}
