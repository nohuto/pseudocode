/*
 * XREFs of IppSendControl @ 0x1C00838AC
 * Callers:
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C01913B0 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01959D0 (IpIpsProviderSendIcmpError.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01B2660 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01B8860 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01BA4D8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C01A075C (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 *v4; // rbx
  int v6; // r14d
  int **v7; // r12
  __int64 v8; // r15
  __int64 *v9; // r13
  __int64 *v10; // rax
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rdx
  __int64 **v14; // rsi
  __int64 *v15; // rcx
  char *v16; // rax
  char *v17; // rcx
  __int16 v18; // ax
  __int64 v19; // rcx
  char v20; // r13
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  int *v23; // rax
  int **v24; // rax
  __int64 *v25; // rax
  int v26; // esi
  __int16 v27; // r10
  int v28; // r15d
  int v29; // r8d
  int v30; // r9d
  unsigned __int8 v31; // [rsp+60h] [rbp-A0h]
  __int128 *v33; // [rsp+68h] [rbp-98h]
  void *v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v38; // [rsp+90h] [rbp-70h]
  __int64 *v39; // [rsp+98h] [rbp-68h]
  _BYTE v40[128]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v41[128]; // [rsp+120h] [rbp+20h] BYREF

  v4 = a3;
  v33 = 0LL;
  v34 = 0LL;
  v6 = 0;
  *(_QWORD *)(*a3 + 144) = 0LL;
  v35 = 0LL;
  v36 = &v35;
  LODWORD(v7) = 0;
  v37 = 0LL;
  v38 = &v37;
  do
  {
    v8 = *v4;
    v9 = v4 + 24;
    v10 = (__int64 *)v4[24];
    v4[24] = 0LL;
    v39 = v10;
    if ( (byte_1C022270B & 2) != 0 || byte_1C0222880 )
    {
      v21 = (_QWORD *)v4[4];
      v6 = *((_DWORD *)v4 + 40);
      v34 = (void *)v4[18];
      if ( v21 )
      {
        v22 = *v21;
        v33 = **(__int128 ***)(*v21 + 16LL);
        v34 = (void *)v21[2];
      }
      else
      {
        v22 = v4[14];
        if ( !v22 )
        {
          v24 = (int **)v4[12];
          if ( !v24 )
            goto LABEL_4;
          v7 = (int **)v4[12];
          v23 = *v24;
          goto LABEL_27;
        }
        v33 = **(__int128 ***)(v22 + 16);
      }
      v7 = *(int ***)(v22 + 8);
      v23 = *v7;
LABEL_27:
      v6 = *v23;
    }
LABEL_4:
    ++*(_DWORD *)(a2 + 21272);
    v11 = *v4;
    v12 = NetioRetreatNetBufferList(*v4, 8LL, *(unsigned __int16 *)(a2 + 40), a4);
    if ( v12 >= 0 )
    {
      v14 = *(__int64 ***)(v11 + 8);
      if ( v14 )
      {
        do
        {
          v15 = v14[1];
          if ( (*((_BYTE *)v15 + 10) & 5) != 0 )
            v16 = (char *)v15[3];
          else
            v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          v17 = &v16[*((unsigned int *)v14 + 4)];
          *v17 = *((_BYTE *)v4 + 200);
          v17[1] = *((_BYTE *)v4 + 201);
          *((_WORD *)v17 + 1) = 0;
          *((_DWORD *)v17 + 1) = *((_DWORD *)v4 + 51);
          v14 = (__int64 **)*v14;
        }
        while ( v14 );
        v9 = v4 + 24;
      }
      v18 = 1;
      *((_DWORD *)v4 + 13) = 0;
      if ( (int *)a2 != &Ipv4Global )
        v18 = 58;
      *((_WORD *)v4 + 28) = v18;
      *((_WORD *)v4 + 24) = 2;
      v12 = 0;
    }
    *(_DWORD *)(v8 + 140) = v12;
    v19 = *((unsigned __int8 *)v4 + 200);
    if ( v12 < 0 )
    {
      LogIcmpSendDrop(a2, v19, *((_BYTE *)v4 + 201), 35, v12, v6, (__int64)v33, v34, (int)v7, v8, 0, -536853957);
      v25 = v38;
      ++*(_DWORD *)(a2 + 21276);
      *v25 = v8;
      v38 = (__int64 *)v8;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4 * v19 + 21280);
      *v36 = (__int64)v4;
      v36 = v9;
      v20 = *((_BYTE *)v4 + 201);
      v31 = *((_BYTE *)v4 + 200);
      if ( (byte_1C0222703 & 0x10) != 0 )
      {
        memset(v41, 0, sizeof(v41));
        memset(v40, 0, sizeof(v40));
        v26 = SOCKADDR_SIZE(*(_WORD *)(a2 + 28));
        v28 = v26;
        if ( v33 )
          INETADDR_SETSOCKADDR(v27, (__int64)v41, v33, scopeid_unspecified.Value, 0);
        else
          v26 = 0;
        v29 = (int)v34;
        if ( v34 )
          INETADDR_SETSOCKADDR(*(_WORD *)(a2 + 28), (__int64)v40, (__int128 *)v34, scopeid_unspecified.Value, 0);
        else
          v28 = 0;
        if ( (byte_1C0222703 & 0x10) != 0 )
        {
          v30 = 1;
          if ( *(_WORD *)(a2 + 28) != 2 )
            v30 = 58;
          McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
            v31,
            (unsigned int)v41,
            v29,
            v30,
            0,
            v31,
            v20,
            v6,
            v26,
            (__int64)v41,
            v28,
            (__int64)v40);
        }
      }
    }
    v4 = v39;
  }
  while ( v39 );
  if ( v35 )
    IppSendDatagramsCommon(0LL, 0, a2, *(_QWORD *)(a2 + 72LL * *(unsigned __int16 *)(v35 + 56) + 568), v35);
  if ( v37 )
  {
    LOBYTE(v13) = a1;
    NetioDereferenceNetBufferListChain(v37, v13);
  }
}
