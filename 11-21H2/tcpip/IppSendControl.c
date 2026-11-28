/*
 * XREFs of IppSendControl @ 0x1C0089E24
 * Callers:
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C0182A30 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01872A0 (IpIpsProviderSendIcmpError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A50F0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01AC630 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     LogEtwIcmpMessage @ 0x1C0089F74 (LogEtwIcmpMessage.c)
 *     IppAllocateAndFillIcmpHeader @ 0x1C0089FFC (IppAllocateAndFillIcmpHeader.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 *a3)
{
  int v3; // esi
  void *v4; // r12
  int **v5; // r14
  __int64 *v6; // rbx
  __int64 v8; // r13
  __int64 *v9; // rax
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 v16; // rcx
  int *v17; // rax
  int **v18; // rax
  __int64 *v19; // rax
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  __int64 *v23; // [rsp+78h] [rbp-8h]
  __int64 v25; // [rsp+D0h] [rbp+50h]
  __int64 *v26; // [rsp+D8h] [rbp+58h]

  v3 = 0;
  v25 = 0LL;
  v4 = 0LL;
  LODWORD(v5) = 0;
  v6 = a3;
  *(_QWORD *)(*a3 + 144) = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v21 = &v20;
  v23 = &v22;
  do
  {
    v8 = *v6;
    v9 = (__int64 *)v6[24];
    v6[24] = 0LL;
    v26 = v9;
    if ( (byte_1C021908B & 2) == 0 && !byte_1C02191B8 )
      goto LABEL_4;
    v15 = (__int64 *)v6[4];
    v4 = (void *)v6[18];
    v3 = *((_DWORD *)v6 + 40);
    if ( v15 )
    {
      v16 = *v15;
      v4 = (void *)v15[2];
LABEL_13:
      v5 = *(int ***)(v16 + 8);
      v25 = **(_QWORD **)(v16 + 16);
      v17 = *v5;
      goto LABEL_17;
    }
    v16 = v6[14];
    if ( v16 )
      goto LABEL_13;
    v18 = (int **)v6[12];
    if ( !v18 )
      goto LABEL_4;
    v5 = (int **)v6[12];
    v17 = *v18;
LABEL_17:
    v3 = *v17;
LABEL_4:
    ++*(_DWORD *)(a2 + 21272);
    v10 = IppAllocateAndFillIcmpHeader(a2, v6);
    *(_DWORD *)(v8 + 140) = v10;
    v13 = *((unsigned __int8 *)v6 + 200);
    if ( v10 < 0 )
    {
      LogIcmpSendDrop(a2, v13, *((_BYTE *)v6 + 201), 35, v10, v3, v25, v4, (int)v5, v8, 0, -536853957);
      v19 = v23;
      ++*(_DWORD *)(a2 + 21276);
      *v19 = v8;
      v23 = (__int64 *)v8;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4 * v13 + 21280);
      *v21 = (__int64)v6;
      v21 = v6 + 24;
      LOBYTE(v12) = *((_BYTE *)v6 + 201);
      LOBYTE(v11) = *((_BYTE *)v6 + 200);
      LogEtwIcmpMessage(a2, 0, v11, v12, v3, v25, (__int64)v4);
    }
    v6 = v26;
  }
  while ( v26 );
  if ( v20 )
    IppSendDatagramsCommon(0LL, 0, a2, *(_QWORD *)(a2 + 72LL * *(unsigned __int16 *)(v20 + 56) + 568), v20);
  if ( v22 )
  {
    LOBYTE(v14) = a1;
    NetioDereferenceNetBufferListChain(v22, v14);
  }
}
