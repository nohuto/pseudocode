/*
 * XREFs of IppSendControl
 * Callers:
 *     Icmpv6pHandleEchoRequest
 *     IpIpsProviderSendIcmpError
 *     IpNlpGenerateIcmpMessage
 *     IppSendError
 *     Ipv4pHandleEchoRequest
 *     Ipv4pReassemblyTimeout
 *     Ipv4SetEchoRequestCreate
 *     Ipv6pReassemblyTimeout
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppSendDatagramsCommon
 *     LogIcmpSendDrop
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // r14d
  _DWORD *v6; // r12
  __int64 v7; // r15
  __int64 *v8; // r13
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 **v13; // rsi
  __int64 *v14; // rcx
  char *v15; // rax
  char *v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rcx
  char v19; // r13
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  int *v22; // rax
  int **v23; // rax
  __int64 *v24; // rax
  int v25; // esi
  ADDRESS_FAMILY v26; // r10
  int v27; // r15d
  __int64 v28; // r8
  int v29; // r9d
  unsigned __int8 v30; // [rsp+60h] [rbp-A0h]
  void *addr; // [rsp+68h] [rbp-98h]
  void *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  sockaddr v39[8]; // [rsp+A0h] [rbp-60h] BYREF
  sockaddr a[8]; // [rsp+120h] [rbp+20h] BYREF

  v3 = a3;
  addr = 0LL;
  v33 = 0LL;
  LOBYTE(v5) = 0;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v34 = 0LL;
  v35 = &v34;
  v6 = 0LL;
  v36 = 0LL;
  v37 = &v36;
  do
  {
    v7 = *(_QWORD *)v3;
    v8 = (__int64 *)(v3 + 192);
    v9 = *(_QWORD *)(v3 + 192);
    *(_QWORD *)(v3 + 192) = 0LL;
    v38 = v9;
    if ( (unk_1C022270B & 2) != 0 || byte_1C0222880 )
    {
      v20 = *(_QWORD **)(v3 + 32);
      v5 = *(_DWORD *)(v3 + 160);
      v33 = *(void **)(v3 + 144);
      if ( v20 )
      {
        v21 = *v20;
        addr = **(void ***)(*v20 + 16LL);
        v33 = (void *)v20[2];
      }
      else
      {
        v21 = *(_QWORD *)(v3 + 112);
        if ( !v21 )
        {
          v23 = *(int ***)(v3 + 96);
          if ( !v23 )
          {
            goto LABEL_4;
          }
          v6 = *(_DWORD **)(v3 + 96);
          v22 = *v23;
          goto LABEL_27;
        }
        addr = **(void ***)(v21 + 16);
      }
      v6 = *(_DWORD **)(v21 + 8);
      v22 = *(int **)v6;
LABEL_27:
      v5 = *v22;
    }
LABEL_4:
    ++*(_DWORD *)(a2 + 21272);
    v10 = *(_QWORD *)v3;
    v11 = NetioRetreatNetBufferList(*(_QWORD *)v3, 8LL, *(unsigned __int16 *)(a2 + 40));
    if ( v11 >= 0 )
    {
      v13 = *(__int64 ***)(v10 + 8);
      if ( v13 )
      {
        do
        {
          v14 = v13[1];
          if ( (*((_BYTE *)v14 + 10) & 5) != 0 )
          {
            v15 = (char *)v14[3];
          }
          else
          {
            v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v16 = &v15[*((unsigned int *)v13 + 4)];
          *v16 = *(_BYTE *)(v3 + 200);
          v16[1] = *(_BYTE *)(v3 + 201);
          *((_WORD *)v16 + 1) = 0;
          *((_DWORD *)v16 + 1) = *(_DWORD *)(v3 + 204);
          v13 = (__int64 **)*v13;
        }
        while ( v13 );
        v8 = (__int64 *)(v3 + 192);
      }
      v17 = 1;
      *(_DWORD *)(v3 + 52) = 0;
      if ( (int *)a2 != &Ipv4Global )
      {
        v17 = 58;
      }
      *(_WORD *)(v3 + 56) = v17;
      *(_WORD *)(v3 + 48) = 2;
      v11 = 0;
    }
    *(_DWORD *)(v7 + 140) = v11;
    v18 = *(unsigned __int8 *)(v3 + 200);
    if ( v11 < 0 )
    {
      LogIcmpSendDrop(a2, v18, *(_BYTE *)(v3 + 201), 35, v11, v5, (__int64)addr, v33, v6, v7, 0, -536853957);
      v24 = v37;
      ++*(_DWORD *)(a2 + 21276);
      *v24 = v7;
      v37 = (__int64 *)v7;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4 * v18 + 21280);
      *v35 = v3;
      v35 = v8;
      v19 = *(_BYTE *)(v3 + 201);
      v30 = *(_BYTE *)(v3 + 200);
      if ( (unk_1C0222703 & 0x10) != 0 )
      {
        memset(a, 0, sizeof(a));
        memset(v39, 0, sizeof(v39));
        v25 = SOCKADDR_SIZE(*(_WORD *)(a2 + 28));
        v27 = v25;
        if ( addr )
        {
          INETADDR_SETSOCKADDR(v26, a, addr, scopeid_unspecified, 0);
        }
        else
        {
          v25 = 0;
        }
        v28 = (__int64)v33;
        if ( v33 )
        {
          INETADDR_SETSOCKADDR(*(_WORD *)(a2 + 28), v39, v33, scopeid_unspecified, 0);
        }
        else
        {
          v27 = 0;
        }
        if ( (unk_1C0222703 & 0x10) != 0 )
        {
          v29 = 1;
          if ( *(_WORD *)(a2 + 28) != 2 )
          {
            v29 = 58;
          }
          McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
            v30,
            (__int64)a,
            v28,
            v29,
            0,
            v30,
            v19,
            v5,
            v25,
            (__int64)a,
            v27,
            (__int64)v39);
        }
      }
    }
    v3 = v38;
  }
  while ( v38 );
  if ( v34 )
  {
    IppSendDatagramsCommon(0LL, 0, a2, *(_QWORD *)(a2 + 72LL * *(unsigned __int16 *)(v34 + 56) + 568), v34);
  }
  if ( v36 )
  {
    LOBYTE(v12) = a1;
    NetioDereferenceNetBufferListChain(v36, v12);
  }
}
