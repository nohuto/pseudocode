/*
 * XREFs of IppCreateProxyNeighbor @ 0x1C01989C4
 * Callers:
 *     IpSetAllProxyNeighborParameters @ 0x1C0198850 (IpSetAllProxyNeighborParameters.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindProxyNeighbor @ 0x1C0198B34 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppCreateProxyNeighbor(_QWORD *a1, const void *a2, __int64 a3)
{
  char v3; // bp
  __int64 v6; // rsi
  size_t v7; // r14
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]
  int v14; // [rsp+3Ch] [rbp-Ch]

  v3 = a3;
  LOBYTE(a3) = 1;
  v6 = *(_QWORD *)(*a1 + 40LL);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  if ( IppFindProxyNeighbor(a1, a2, a3) )
    return 3221226026LL;
  v14 = 0;
  v13 = 0;
  v12 = 1LL;
  v9 = ExAllocatePool3(64LL, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL) + 24LL, 1735290953LL, &v12, 1);
  if ( v9 )
  {
    v11 = (__int64 *)a1[74];
    if ( (_QWORD *)*v11 != a1 + 73 )
      __fastfail(3u);
    *(_QWORD *)v9 = a1 + 73;
    *(_QWORD *)(v9 + 8) = v11;
    *v11 = v9;
    a1[74] = v9;
    *(_BYTE *)(v9 + 16) = v3;
    memmove((void *)(v9 + 24), a2, v7);
    return 0LL;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"proxy neighbor (IPNG)");
    return 3221225626LL;
  }
}
