/*
 * XREFs of TcpTlProviderReleaseIndicationListCalloutRoutine @ 0x1C0081F00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00DD09C (McTemplateK0p_EtwWriteTransfer.c)
 */

void __fastcall TcpTlProviderReleaseIndicationListCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rax
  __int64 *v2; // r14
  __int64 v3; // rbx
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = Parameter[1];
  v2 = &v8;
  v3 = 0LL;
  v8 = 0LL;
  v5 = *(__int64 **)(v1 + 16);
  if ( v5 )
  {
    do
    {
      v6 = (__int64 *)*v5;
      *v5 = 0LL;
      *((_DWORD *)v5 + 6) = *((_DWORD *)v5 + 24);
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v5);
      v7 = (__int64 *)v5[13];
      v5 = v6;
      *v2 = (__int64)v7;
      v2 = v7;
    }
    while ( v6 );
    v3 = v8;
  }
  if ( (byte_1C0222703 & 8) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RELEASE_INDICATION,
      &MICROSOFT_TCPIP_PROVIDER,
      v3);
  if ( v3 )
    NetioDereferenceNetBufferListChain(v3, 0LL);
  *((_DWORD *)Parameter + 4) = 0;
}
