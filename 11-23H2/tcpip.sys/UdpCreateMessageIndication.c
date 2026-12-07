/*
 * XREFs of UdpCreateMessageIndication
 * Callers:
 *     UdpCreateMessageIndications
 *     UdpReceiveControlMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IN6_IS_ADDR_LOOPBACK
 *     InetAllocateAndQueryAncillaryDataAf
 *     InetQueryAncillaryDataAf
 *     InetTraceBasicDataCore
 *     IppInternalQueryAncillaryData
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     SOCKADDR_SIZE
 *     TcpipQueryActivityIDFromNBLAndTransfer
 *     UdpQueryAncillaryData
 */

char *__fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        int a4,
        int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8,
        char a9)
{
  unsigned int v9; // r15d
  int LockArray_high; // eax
  unsigned __int64 v12; // rbx
  char *result; // rax
  char *v14; // r14
  _WORD *v15; // rbx
  _WORD *v16; // rdi
  IN6_ADDR *v17; // r8
  __int64 v18; // r9
  __int16 v19; // r10
  __int64 v20; // rcx
  int v21; // eax
  IN6_ADDR *v22; // rdx
  int v23; // esi
  __int64 v24; // r11
  bool v25; // zf
  int v26; // r9d
  int v27; // ecx
  int v28; // edx
  IN6_ADDR v29; // xmm0
  UCHAR v30; // r11
  int v31; // ecx
  IN6_ADDR *p_a; // rcx
  __int64 v33; // rcx
  char v34; // r11
  IN6_ADDR *v35; // r8
  __int64 v36; // r10
  IN6_ADDR *v37; // rdx
  __int16 v38; // cx
  int v39; // eax
  int v40; // ecx
  IN6_ADDR v41; // xmm0
  UCHAR v42; // r11
  IN6_ADDR *v43; // rcx
  __int64 v44; // rcx
  char v45; // r11
  int v46; // esi
  __int64 v47; // r15
  PVOID Pool2; // rdi
  int v49; // ebx
  unsigned int v50; // ebx
  __int64 *v51; // rcx
  __int64 v52; // rax
  __int64 (__fastcall *v53)(__int64); // rax
  __int64 v54; // rcx
  int v55; // eax
  unsigned int ProcessId; // eax
  _KPROCESS *v57; // rcx
  unsigned int v58; // esi
  ADDRESS_FAMILY *v59; // rbx
  ADDRESS_FAMILY *v60; // rdi
  UCHAR v61; // al
  __int64 v62; // r8
  int v63; // r9d
  __int64 v64; // [rsp+20h] [rbp-C1h]
  __int64 v65; // [rsp+28h] [rbp-B9h]
  int v66; // [rsp+60h] [rbp-81h] BYREF
  __int64 v67; // [rsp+68h] [rbp-79h]
  int v68; // [rsp+70h] [rbp-71h] BYREF
  _BYTE *v69; // [rsp+78h] [rbp-69h]
  _QWORD v70[3]; // [rsp+80h] [rbp-61h] BYREF
  int v71; // [rsp+98h] [rbp-49h]
  int v72; // [rsp+9Ch] [rbp-45h]
  PVOID v73; // [rsp+A0h] [rbp-41h]
  IN6_ADDR a; // [rsp+A8h] [rbp-39h] BYREF
  GUID v75; // [rsp+B8h] [rbp-29h] BYREF

  v9 = a4;
  v68 = a5;
  v67 = a1;
  if ( a4 != -1 )
  {
    v9 = a4 + a5;
  }
  v69 = a3;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v66 = a4;
  v12 = UdpMessageIndicationPool + ((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7);
  if ( !*(_BYTE *)(v12 + 176) )
  {
    PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v12 + 64);
  }
  result = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64));
  v14 = result;
  if ( result )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
    v15 = v14 + 80;
    *((_QWORD *)v14 + 9) = *(_QWORD *)(a6 + 8);
    v16 = v14 + 112;
    *(_QWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 1) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    *((_DWORD *)v14 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *((_QWORD *)v14 + 3) = a8;
    *((_QWORD *)v14 + 7) = v14 + 80;
    *((_QWORD *)v14 + 6) = v14 + 112;
    *((_QWORD *)v14 + 8) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25, (__int64 *)v14 + 8);
    }
    v17 = (IN6_ADDR *)(v14 + 88);
    v18 = *(_QWORD *)(a2 + 32);
    v19 = a7[1];
    v20 = *(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL);
    v21 = *(_DWORD *)(v20 + 8);
    v22 = *(IN6_ADDR **)v20;
    v23 = 5;
    if ( *(_WORD *)(v18 + 24) != 23 )
    {
      v26 = 2;
      v24 = v67;
      *((_DWORD *)v14 + 21) = *(_DWORD *)v22->u.Byte;
      *v15 = 2;
      *((_WORD *)v14 + 41) = v19;
      *(_QWORD *)v17->u.Byte = 0LL;
      goto LABEL_51;
    }
    *v15 = 23;
    *((_WORD *)v14 + 41) = v19;
    *((_DWORD *)v14 + 21) = 0;
    v24 = v67;
    v25 = v18 == v67;
    v26 = 2;
    if ( v25 )
    {
      v29 = *v22;
      *((_DWORD *)v14 + 26) = v21;
      *v17 = v29;
      v30 = v17->u.Byte[0];
      if ( v17->u.Byte[0] == 0xFF )
      {
        v31 = v14[89] & 0xF;
      }
      else
      {
        p_a = (IN6_ADDR *)(v14 + 88);
        a = 0LL;
        if ( ((unsigned __int8)v17 & 1) != 0 )
        {
          p_a = &a;
          a = *v17;
          v30 = _mm_cvtsi128_si32((__m128i)a);
        }
        if ( v30 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
        {
          v31 = v26;
        }
        else if ( v34 == -2 && (*(_BYTE *)(v33 + 1) & 0xC0) == 0xC0 )
        {
          v31 = 5;
        }
        else
        {
          v31 = 14;
        }
      }
      if ( !v17->u.Word[0]
        && !v17->u.Word[1]
        && !v17->u.Word[2]
        && !v17->u.Word[3]
        && !v17->u.Word[4]
        && !v17->u.Word[5]
        && !v17->u.Word[6]
        && v17->u.Word[7] == 256
        || v31 == 14 )
      {
        *((_DWORD *)v14 + 26) = 0;
      }
      v24 = v67;
      if ( *((_DWORD *)v14 + 26) >> 28 == v31 )
      {
        *((_DWORD *)v14 + 26) &= 0xFFFFFFFu;
      }
LABEL_51:
      v35 = (IN6_ADDR *)(v14 + 120);
      v36 = *(_QWORD *)(a2 + 32);
      v37 = *(IN6_ADDR **)(a6 + 24);
      v38 = *a7;
      v39 = *(_DWORD *)(a6 + 20);
      if ( *(_WORD *)(v36 + 24) != 23 )
      {
        *((_DWORD *)v14 + 29) = *(_DWORD *)v37->u.Byte;
        *v16 = v26;
        *((_WORD *)v14 + 57) = v38;
        *(_QWORD *)v35->u.Byte = 0LL;
        goto LABEL_93;
      }
      *v16 = 23;
      *((_WORD *)v14 + 57) = v38;
      *((_DWORD *)v14 + 29) = 0;
      if ( v36 == v24 )
      {
        v41 = *v37;
        *((_DWORD *)v14 + 34) = v39;
        *v35 = v41;
        v42 = v35->u.Byte[0];
        if ( v35->u.Byte[0] == 0xFF )
        {
          v23 = v14[121] & 0xF;
        }
        else
        {
          v43 = (IN6_ADDR *)(v14 + 120);
          a = 0LL;
          if ( ((unsigned __int8)v35 & 1) != 0 )
          {
            v43 = &a;
            a = *v35;
            v42 = _mm_cvtsi128_si32((__m128i)a);
          }
          if ( v42 == 0xFE && (v43->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v43) )
          {
            v23 = v26;
          }
          else if ( v45 != -2 || (*(_BYTE *)(v44 + 1) & 0xC0) != 0xC0 )
          {
            v23 = 14;
          }
        }
        if ( !v35->u.Word[0]
          && !v35->u.Word[1]
          && !v35->u.Word[2]
          && !v35->u.Word[3]
          && !v35->u.Word[4]
          && !v35->u.Word[5]
          && !v35->u.Word[6]
          && v35->u.Word[7] == 256
          || v23 == 14 )
        {
          *((_DWORD *)v14 + 34) = 0;
        }
        if ( *((_DWORD *)v14 + 34) >> 28 == v23 )
        {
          *((_DWORD *)v14 + 34) &= 0xFFFFFFFu;
        }
LABEL_93:
        v46 = v68;
        if ( !v9 )
        {
          v47 = v67;
          Pool2 = 0LL;
          *((_DWORD *)v14 + 10) = 0;
LABEL_118:
          v50 = v66;
LABEL_119:
          *((_QWORD *)v14 + 4) = Pool2;
          if ( v46 && Pool2 )
          {
            UdpQueryAncillaryData(a2, a6, (__int64)Pool2 + v50, &v68, a9);
            *((_DWORD *)v14 + 10) = v50 + v68;
          }
          else
          {
            *((_DWORD *)v14 + 10) = v50;
          }
          if ( dword_1C021B774 && (unk_1C0222703 & 1) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a2 + 40));
            v57 = *(_KPROCESS **)(a2 + 40);
            v58 = ProcessId;
            v59 = (ADDRESS_FAMILY *)*((_QWORD *)v14 + 6);
            v60 = (ADDRESS_FAMILY *)*((_QWORD *)v14 + 7);
            *(_QWORD *)v75.Data4 = 0LL;
            *(_QWORD *)&v75.Data1 = a2;
            PsGetProcessStartKey(v57);
            SOCKADDR_SIZE(*v59);
            v61 = SOCKADDR_SIZE(*v60);
            LODWORD(v65) = *((_DWORD *)v14 + 6);
            LODWORD(v64) = 0;
            McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
              &v75,
              a2,
              v64,
              v65,
              v61,
              v60,
              v63,
              v59,
              v58,
              v62);
          }
          if ( qword_1C0221800 )
          {
            InetTraceBasicDataCore(
              (__int64)&UdpInetTransport,
              0x80Bu,
              *(_KPROCESS **)(a2 + 40),
              *((_QWORD *)v14 + 3),
              *(_WORD *)(v47 + 24),
              *(char **)(a6 + 24),
              **(char ***)(*(_QWORD *)(a6 + 32) + 16LL),
              *a7,
              a7[1]);
          }
          return v14;
        }
        if ( v9 > 0x58 )
        {
          v47 = v67;
          Pool2 = InetAllocateAndQueryAncillaryDataAf(v67, (__int64)v69, a6, v68, &v66, 0LL);
          goto LABEL_118;
        }
        v49 = v66;
        if ( v66 )
        {
          if ( v66 == -1 )
          {
            if ( (int)InetQueryAncillaryDataAf(v67, (__int64)v69, a6, 0LL, &v66) < 0 )
            {
              goto LABEL_114;
            }
            v49 = v66;
            goto LABEL_99;
          }
        }
        else if ( !v68 )
        {
          goto LABEL_114;
        }
        if ( v14 != (char *)-144LL )
        {
          Pool2 = v14 + 144;
          goto LABEL_105;
        }
LABEL_99:
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)(v46 + v49), 'DAnI');
        if ( !Pool2 )
        {
          v47 = v67;
          v50 = 0;
          goto LABEL_119;
        }
LABEL_105:
        memset(Pool2, 0, (unsigned int)(v46 + v49));
        v72 = 0;
        v70[1] = v69;
        v51 = *(__int64 **)(v67 + 40);
        v52 = *(_QWORD *)(v67 + 48);
        v70[0] = v51;
        v70[2] = a6;
        v73 = Pool2;
        v71 = v49;
        v53 = *(__int64 (__fastcall **)(__int64))(v52 + 40);
        if ( v53 == IpNlpQueryAncillaryData )
        {
          v54 = *v51;
          v66 = v49;
          if ( (int)IppInternalQueryAncillaryData(v54, a6, v69, (unsigned int *)&v66, Pool2) < 0 )
          {
LABEL_112:
            if ( v14 != (char *)-144LL )
            {
LABEL_115:
              v50 = 0;
              goto LABEL_116;
            }
            ExFreePoolWithTag(Pool2, 0);
LABEL_114:
            Pool2 = 0LL;
            goto LABEL_115;
          }
          if ( v71 == -1 )
          {
            v50 = v66;
            v55 = 0;
            v71 = v66;
          }
          else
          {
            v50 = v71 - v66;
            v71 -= v66;
            v55 = 0;
          }
        }
        else
        {
          v55 = v53((__int64)v70);
          v50 = v71;
        }
        if ( v55 >= 0 )
        {
LABEL_116:
          v47 = v67;
          goto LABEL_119;
        }
        goto LABEL_112;
      }
      *v35 = in6addr_v4mappedprefix;
      v14[132] = v37->u.Byte[0];
      v14[133] = v37->u.Byte[1];
      v14[134] = v37->u.Byte[2];
      v14[135] = v37->u.Byte[3];
      *((_DWORD *)v14 + 34) = v39;
      v40 = *(_DWORD *)v37->u.Byte;
      if ( *(_DWORD *)v37->u.Byte != -1 )
      {
        if ( (v40 & 0xF0) == 0xE0 )
        {
          if ( (v40 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v40 == 0xFFEF )
            {
              v26 = 4;
            }
            else
            {
              v26 = 14;
              if ( (_BYTE)v40 == 0xEF )
              {
                v26 = 5;
              }
            }
          }
        }
        else if ( (_WORD)v40 != 0xFEA9 )
        {
          if ( (_BYTE)v40 == 127 )
          {
            goto LABEL_66;
          }
          v26 = 14;
        }
      }
      if ( (_BYTE)v40 != 127 && v26 != 14 )
      {
LABEL_67:
        if ( *((_DWORD *)v14 + 34) >> 28 == v26 )
        {
          *((_DWORD *)v14 + 34) &= 0xFFFFFFFu;
        }
        goto LABEL_93;
      }
LABEL_66:
      *((_DWORD *)v14 + 34) = 0;
      goto LABEL_67;
    }
    *v17 = in6addr_v4mappedprefix;
    v14[100] = v22->u.Byte[0];
    v14[101] = v22->u.Byte[1];
    v14[102] = v22->u.Byte[2];
    v14[103] = v22->u.Byte[3];
    *((_DWORD *)v14 + 26) = v21;
    v27 = *(_DWORD *)v22->u.Byte;
    if ( *(_DWORD *)v22->u.Byte != -1 )
    {
      if ( (v27 & 0xF0) == 0xE0 )
      {
        if ( (v27 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v27 == 0xFFEF )
          {
            v28 = 4;
          }
          else
          {
            v28 = 14;
            if ( (_BYTE)v27 == 0xEF )
            {
              v28 = 5;
            }
          }
LABEL_21:
          if ( (_BYTE)v27 == 127 )
          {
LABEL_23:
            *((_DWORD *)v14 + 26) = 0;
LABEL_24:
            if ( *((_DWORD *)v14 + 26) >> 28 == v28 )
            {
              *((_DWORD *)v14 + 26) &= 0xFFFFFFFu;
            }
            goto LABEL_51;
          }
LABEL_22:
          if ( v28 != 14 )
          {
            goto LABEL_24;
          }
          goto LABEL_23;
        }
      }
      else if ( (_WORD)v27 != 0xFEA9 )
      {
        v28 = 14;
        if ( (_BYTE)v27 != 127 )
        {
          goto LABEL_22;
        }
      }
    }
    v28 = 2;
    goto LABEL_21;
  }
  return result;
}
