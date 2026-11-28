/*
 * XREFs of UdpCreateMessageIndication @ 0x1C001B810
 * Callers:
 *     UdpCreateMessageIndications @ 0x1C001B3D4 (UdpCreateMessageIndications.c)
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 * Callees:
 *     IppInternalQueryAncillaryData @ 0x1C001BFD8 (IppInternalQueryAncillaryData.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C00717B8 (Ipv6UnicastAddressScope.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     UdpQueryAncillaryData @ 0x1C00B39EC (UdpQueryAncillaryData.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00C7304 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C012D220 (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetQueryAncillaryDataAf @ 0x1C012D3E0 (InetQueryAncillaryDataAf.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012F60C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 */

__int64 __fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8,
        char a9)
{
  unsigned int v10; // r12d
  int LockArray_high; // eax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  PSLIST_ENTRY v14; // r14
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 result; // rax
  _SLIST_ENTRY *v20; // rdi
  _SLIST_ENTRY *v21; // rbx
  int v22; // r9d
  __int64 v23; // rsi
  __int16 v24; // r8
  int v25; // r15d
  int **v26; // rcx
  unsigned int v27; // r11d
  int *v28; // rdx
  int v29; // ecx
  int v30; // edx
  unsigned int v31; // ecx
  _SLIST_ENTRY v32; // xmm0
  int v33; // ecx
  IN6_ADDR *v34; // r8
  IN6_ADDR *v35; // rdx
  __int16 v36; // cx
  __int64 v37; // r10
  int v38; // eax
  _SLIST_ENTRY *AncillaryDataAf; // rdi
  __int64 v40; // r11
  int v41; // ecx
  unsigned int v42; // ecx
  IN6_ADDR v43; // xmm0
  UCHAR v44; // r10
  IN6_ADDR *p_a; // rcx
  __int64 v46; // rcx
  char v47; // r10
  int v48; // esi
  unsigned int v49; // ebx
  __int64 Pool2; // rax
  __int64 v51; // r12
  unsigned int v52; // ebx
  __int64 *v53; // rcx
  __int64 v54; // rax
  __int64 (__fastcall *v55)(); // rax
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // r15
  unsigned __int8 ProcessId; // al
  __int64 v60; // rcx
  ADDRESS_FAMILY *Next; // rbx
  char v62; // si
  ADDRESS_FAMILY *v63; // rdi
  UCHAR v64; // al
  char v65; // r8
  int v66; // r9d
  int v67; // [rsp+20h] [rbp-D1h]
  int v68; // [rsp+38h] [rbp-B9h]
  int v69; // [rsp+40h] [rbp-B1h]
  unsigned int v70; // [rsp+60h] [rbp-91h] BYREF
  int v71; // [rsp+68h] [rbp-89h] BYREF
  __int64 v72; // [rsp+70h] [rbp-81h]
  __int64 v73; // [rsp+78h] [rbp-79h]
  __int64 v74; // [rsp+80h] [rbp-71h]
  _QWORD v75[3]; // [rsp+88h] [rbp-69h] BYREF
  unsigned int v76; // [rsp+A0h] [rbp-51h]
  int v77; // [rsp+A4h] [rbp-4Dh]
  _SLIST_ENTRY *v78; // [rsp+A8h] [rbp-49h]
  IN6_ADDR a; // [rsp+B0h] [rbp-41h] BYREF
  _QWORD v80[2]; // [rsp+C0h] [rbp-31h] BYREF

  v10 = a4;
  v71 = a5;
  v74 = a2;
  v72 = a1;
  if ( a4 != -1 )
    v10 = a4 + a5;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v73 = a3;
  v70 = a4;
  v12 = (unsigned __int64)(unsigned int)(LockArray_high + 1) << 7;
  v13 = v12 + UdpMessageIndicationPool + 64;
  if ( !*(_BYTE *)(v13 + 112) )
    PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v12 + UdpMessageIndicationPool + 64);
  ++*(_DWORD *)(v13 + 20);
  v14 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v13);
  if ( v14
    || (v15 = *(unsigned int *)(v13 + 44),
        v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v13 + 48),
        v17 = *(unsigned int *)(v13 + 40),
        v18 = *(unsigned int *)(v13 + 36),
        ++*(_DWORD *)(v13 + 24),
        result = v16(v18, v15, v17, v13),
        (v14 = (PSLIST_ENTRY)result) != 0LL) )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
    v20 = v14 + 5;
    *((_QWORD *)&v14[4].Next + 1) = *(_QWORD *)(a6 + 8);
    v21 = v14 + 7;
    v14->Next = 0LL;
    *((_QWORD *)&v14->Next + 1) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    LODWORD(v14[1].Next) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *((_QWORD *)&v14[1].Next + 1) = a8;
    *((_QWORD *)&v14[3].Next + 1) = v14 + 5;
    v14[3].Next = v14 + 7;
    v14[4].Next = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
    v22 = 2;
    v23 = *(_QWORD *)(a2 + 32);
    v24 = a7[1];
    v25 = 5;
    v26 = *(int ***)(*(_QWORD *)(a6 + 32) + 16LL);
    v27 = *((_DWORD *)v26 + 2);
    v28 = *v26;
    if ( *(_WORD *)(v23 + 24) != 23 )
    {
      HIDWORD(v14[5].Next) = *v28;
      LOWORD(v20->Next) = 2;
      WORD1(v14[5].Next) = v24;
      *((_QWORD *)&v14[5].Next + 1) = 0LL;
      goto LABEL_44;
    }
    LOWORD(v20->Next) = 23;
    WORD1(v14[5].Next) = v24;
    HIDWORD(v14[5].Next) = 0;
    if ( v23 == v72 )
    {
      v32 = *(_SLIST_ENTRY *)v28;
      *((_DWORD *)&v14[6].Next + 2) = v27;
      *(PSLIST_ENTRY)((char *)v14 + 88) = v32;
      if ( *((_BYTE *)&v14[5].Next + 8) == 0xFF )
        v33 = *((_BYTE *)&v14[5].Next + 9) & 0xF;
      else
        v33 = Ipv6UnicastAddressScope(&v14[5].Next + 1);
      if ( !*((_WORD *)&v14[5].Next + 4)
        && !*((_WORD *)&v14[5].Next + 5)
        && !*((_WORD *)&v14[5].Next + 6)
        && !*((_WORD *)&v14[5].Next + 7)
        && !LOWORD(v14[6].Next)
        && !WORD1(v14[6].Next)
        && !WORD2(v14[6].Next)
        && HIWORD(v14[6].Next) == 256
        || v33 == 14 )
      {
        *((_DWORD *)&v14[6].Next + 2) = 0;
        v27 = 0;
      }
      if ( v27 >> 28 == v33 )
        *((_DWORD *)&v14[6].Next + 2) = v27 & 0xFFFFFFF;
LABEL_44:
      v34 = (IN6_ADDR *)(&v14[7].Next + 1);
      v35 = *(IN6_ADDR **)(a6 + 24);
      v36 = *a7;
      v37 = *(_QWORD *)(v74 + 32);
      v38 = *(_DWORD *)(a6 + 20);
      if ( *(_WORD *)(v37 + 24) != 23 )
      {
        LODWORD(v40) = v72;
        HIDWORD(v14[7].Next) = *(_DWORD *)v35->u.Byte;
        LOWORD(v21->Next) = v22;
        AncillaryDataAf = 0LL;
        WORD1(v14[7].Next) = v36;
        *(_QWORD *)v34->u.Byte = 0LL;
        goto LABEL_87;
      }
      AncillaryDataAf = 0LL;
      LOWORD(v21->Next) = 23;
      v40 = v72;
      WORD1(v14[7].Next) = v36;
      HIDWORD(v14[7].Next) = 0;
      if ( v37 == v40 )
      {
        v43 = *v35;
        *((_DWORD *)&v14[8].Next + 2) = v38;
        *v34 = v43;
        v44 = v34->u.Byte[0];
        if ( v34->u.Byte[0] == 0xFF )
        {
          v25 = *((_BYTE *)&v14[7].Next + 9) & 0xF;
        }
        else
        {
          p_a = (IN6_ADDR *)(&v14[7].Next + 1);
          a = 0LL;
          if ( ((unsigned __int8)v34 & 1) != 0 )
          {
            p_a = &a;
            a = *v34;
            v44 = _mm_cvtsi128_si32((__m128i)a);
          }
          if ( v44 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
          {
            v25 = v22;
          }
          else if ( v47 != -2 || (*(_BYTE *)(v46 + 1) & 0xC0) != 0xC0 )
          {
            v25 = 14;
          }
        }
        if ( !v34->u.Word[0]
          && !v34->u.Word[1]
          && !v34->u.Word[2]
          && !v34->u.Word[3]
          && !v34->u.Word[4]
          && !v34->u.Word[5]
          && !v34->u.Word[6]
          && v34->u.Word[7] == 256
          || v25 == 14 )
        {
          *((_DWORD *)&v14[8].Next + 2) = 0;
        }
        if ( *((_DWORD *)&v14[8].Next + 2) >> 28 == v25 )
          *((_DWORD *)&v14[8].Next + 2) &= 0xFFFFFFFu;
LABEL_87:
        v48 = v71;
        if ( !v10 )
        {
          *((_DWORD *)&v14[2].Next + 2) = 0;
LABEL_111:
          v52 = v70;
LABEL_112:
          v14[2].Next = AncillaryDataAf;
          if ( v48 && AncillaryDataAf )
          {
            v58 = v74;
            UdpQueryAncillaryData(v74, a6, (_DWORD)AncillaryDataAf + v52, (unsigned int)&v71, a9);
            *((_DWORD *)&v14[2].Next + 2) = v52 + v71;
          }
          else
          {
            v58 = v74;
            *((_DWORD *)&v14[2].Next + 2) = v52;
          }
          if ( dword_1C02117B4 && (byte_1C0219083 & 1) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v58 + 40));
            v60 = *(_QWORD *)(v58 + 40);
            Next = (ADDRESS_FAMILY *)v14[3].Next;
            v62 = ProcessId;
            v63 = (ADDRESS_FAMILY *)*((_QWORD *)&v14[3].Next + 1);
            v80[1] = 0LL;
            v80[0] = v58;
            PsGetProcessStartKey(v60);
            SOCKADDR_SIZE(*Next);
            v64 = SOCKADDR_SIZE(*v63);
            McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
              (unsigned int)v80,
              v58,
              0,
              *((_DWORD *)&v14[1].Next + 2),
              v64,
              (__int64)v63,
              v66,
              (__int64)Next,
              v62,
              v65);
          }
          if ( qword_1C0218160 )
          {
            LOWORD(v69) = a7[1];
            LOWORD(v68) = *a7;
            LOWORD(v67) = *(_WORD *)(v72 + 24);
            InetTraceBasicDataCore(
              &UdpInetTransport,
              2059LL,
              *(_QWORD *)(v58 + 40),
              *((_QWORD *)&v14[1].Next + 1),
              v67,
              *(_QWORD *)(a6 + 24),
              **(_QWORD **)(*(_QWORD *)(a6 + 32) + 16LL),
              v68,
              v69);
          }
          return (__int64)v14;
        }
        if ( v10 > 0x58 )
        {
          AncillaryDataAf = (_SLIST_ENTRY *)InetAllocateAndQueryAncillaryDataAf(v40, v73, a6, v71, (__int64)&v70, 0LL);
          goto LABEL_111;
        }
        v49 = v70;
        if ( v70 )
        {
          if ( v70 != -1 )
            goto LABEL_92;
          v51 = v73;
          if ( (int)InetQueryAncillaryDataAf(v40, v73, a6, 0, (__int64)&v70) >= 0 )
          {
            v49 = v70;
            Pool2 = ExAllocatePool2(66LL, v48 + v70, 1145138761LL);
            goto LABEL_94;
          }
        }
        else if ( v71 )
        {
LABEL_92:
          if ( v14 != (PSLIST_ENTRY)-144LL )
          {
            v51 = v73;
            AncillaryDataAf = v14 + 9;
            goto LABEL_100;
          }
          Pool2 = ExAllocatePool2(66LL, v71 + v70, 1145138761LL);
          v51 = v73;
LABEL_94:
          AncillaryDataAf = (_SLIST_ENTRY *)Pool2;
          if ( !Pool2 )
          {
            v52 = 0;
            goto LABEL_112;
          }
LABEL_100:
          memset(AncillaryDataAf, 0, v48 + v49);
          v77 = 0;
          v75[1] = v51;
          v75[2] = a6;
          v53 = *(__int64 **)(v72 + 40);
          v54 = *(_QWORD *)(v72 + 48);
          v75[0] = v53;
          v78 = AncillaryDataAf;
          v76 = v49;
          v55 = *(__int64 (__fastcall **)())(v54 + 40);
          if ( v55 == IpNlpQueryAncillaryData )
          {
            v56 = *v53;
            v70 = v49;
            if ( (int)IppInternalQueryAncillaryData(v56, a6, v51, (unsigned int)&v70, (__int64)AncillaryDataAf) < 0 )
            {
LABEL_107:
              if ( v14 == (PSLIST_ENTRY)-144LL )
              {
                ExFreePoolWithTag(AncillaryDataAf, 0);
                AncillaryDataAf = 0LL;
              }
              goto LABEL_109;
            }
            if ( v76 == -1 )
            {
              v52 = v70;
              v57 = 0;
              v76 = v70;
            }
            else
            {
              v52 = v76 - v70;
              v76 -= v70;
              v57 = 0;
            }
          }
          else
          {
            v57 = ((__int64 (__fastcall *)(_QWORD *))v55)(v75);
            v52 = v76;
          }
          if ( v57 >= 0 )
            goto LABEL_112;
          goto LABEL_107;
        }
LABEL_109:
        v52 = 0;
        goto LABEL_112;
      }
      *v34 = in6addr_v4mappedprefix;
      BYTE4(v14[8].Next) = v35->u.Byte[0];
      BYTE5(v14[8].Next) = v35->u.Byte[1];
      BYTE6(v14[8].Next) = v35->u.Byte[2];
      HIBYTE(v14[8].Next) = v35->u.Byte[3];
      *((_DWORD *)&v14[8].Next + 2) = v38;
      v41 = *(_DWORD *)v35->u.Byte;
      if ( *(_DWORD *)v35->u.Byte != -1 )
      {
        if ( (v41 & 0xF0) == 0xE0 )
        {
          if ( (v41 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v41 == 0xFFEF )
            {
              v22 = 4;
            }
            else
            {
              v22 = 14;
              if ( (_BYTE)v41 == 0xEF )
                v22 = 5;
            }
          }
        }
        else if ( (_WORD)v41 != 0xFEA9 )
        {
          if ( (_BYTE)v41 == 127 )
            goto LABEL_60;
          v22 = 14;
        }
      }
      if ( (_BYTE)v41 != 127 && v22 != 14 )
      {
        v42 = *((_DWORD *)&v14[8].Next + 2);
        goto LABEL_61;
      }
LABEL_60:
      *((_DWORD *)&v14[8].Next + 2) = 0;
      v42 = 0;
LABEL_61:
      if ( v42 >> 28 == v22 )
        *((_DWORD *)&v14[8].Next + 2) = v42 & 0xFFFFFFF;
      goto LABEL_87;
    }
    *(IN6_ADDR *)((char *)&v14[5] + 8) = in6addr_v4mappedprefix;
    BYTE4(v14[6].Next) = *(_BYTE *)v28;
    BYTE5(v14[6].Next) = *((_BYTE *)v28 + 1);
    BYTE6(v14[6].Next) = *((_BYTE *)v28 + 2);
    HIBYTE(v14[6].Next) = *((_BYTE *)v28 + 3);
    *((_DWORD *)&v14[6].Next + 2) = v27;
    v29 = *v28;
    if ( *v28 != -1 )
    {
      if ( (v29 & 0xF0) == 0xE0 )
      {
        if ( (v29 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v29 == 0xFFEF )
          {
            v30 = 4;
          }
          else
          {
            v30 = 14;
            if ( (_BYTE)v29 == 0xEF )
              v30 = 5;
          }
LABEL_22:
          if ( (_BYTE)v29 == 127 )
            goto LABEL_25;
          goto LABEL_23;
        }
      }
      else if ( (_WORD)v29 != 0xFEA9 )
      {
        v30 = 14;
        if ( (_BYTE)v29 != 127 )
        {
LABEL_23:
          if ( v30 != 14 )
          {
            v31 = v27;
            goto LABEL_26;
          }
LABEL_25:
          *((_DWORD *)&v14[6].Next + 2) = 0;
          v31 = 0;
LABEL_26:
          if ( v31 >> 28 == v30 )
            *((_DWORD *)&v14[6].Next + 2) = v31 & 0xFFFFFFF;
          goto LABEL_44;
        }
      }
    }
    v30 = 2;
    goto LABEL_22;
  }
  return result;
}
