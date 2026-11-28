/*
 * XREFs of UdpCreateMessageIndication @ 0x1C0061CC0
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C005E528 (UdpReceiveControlMessages.c)
 *     UdpCreateMessageIndications @ 0x1C0061810 (UdpCreateMessageIndications.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     IppInternalQueryAncillaryData @ 0x1C0063A70 (IppInternalQueryAncillaryData.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0065B48 (IN6_IS_ADDR_LOOPBACK.c)
 *     UdpQueryAncillaryData @ 0x1C00BEA10 (UdpQueryAncillaryData.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00D3384 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     InetTraceBasicDataCore @ 0x1C00E1FF6 (InetTraceBasicDataCore.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C0141680 (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetQueryAncillaryDataAf @ 0x1C0141840 (InetQueryAncillaryDataAf.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C014C4A8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 */

char *__fastcall UdpCreateMessageIndication(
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
  unsigned int v9; // r15d
  int LockArray_high; // eax
  unsigned __int64 v12; // rbx
  char *result; // rax
  __int64 v14; // rdx
  char *v15; // r14
  _WORD *v16; // rbx
  _WORD *v17; // rdi
  IN6_ADDR *v18; // r8
  __int64 v19; // r9
  __int16 v20; // r10
  __int64 v21; // rcx
  int v22; // eax
  IN6_ADDR *v23; // rdx
  int v24; // esi
  __int64 v25; // r11
  bool v26; // zf
  int v27; // r9d
  int v28; // ecx
  int v29; // edx
  IN6_ADDR v30; // xmm0
  UCHAR v31; // r11
  int v32; // ecx
  IN6_ADDR *p_a; // rcx
  __int64 v34; // rcx
  char v35; // r11
  IN6_ADDR *v36; // r8
  __int64 v37; // r10
  IN6_ADDR *v38; // rdx
  __int16 v39; // cx
  int v40; // eax
  int v41; // ecx
  IN6_ADDR v42; // xmm0
  UCHAR v43; // r11
  IN6_ADDR *v44; // rcx
  __int64 v45; // rcx
  char v46; // r11
  int v47; // esi
  __int64 v48; // r15
  void *AncillaryDataAf; // rdi
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  __int64 *v52; // rcx
  __int64 v53; // rax
  __int64 (__fastcall *v54)(); // rax
  __int64 v55; // rcx
  int v56; // eax
  unsigned __int8 ProcessId; // al
  __int64 v58; // rcx
  char v59; // si
  ADDRESS_FAMILY *v60; // rbx
  ADDRESS_FAMILY *v61; // rdi
  UCHAR v62; // al
  char v63; // r8
  int v64; // r9d
  int v65; // [rsp+20h] [rbp-C1h]
  int v66; // [rsp+38h] [rbp-A9h]
  int v67; // [rsp+40h] [rbp-A1h]
  unsigned int v68; // [rsp+60h] [rbp-81h] BYREF
  __int64 v69; // [rsp+68h] [rbp-79h]
  int v70; // [rsp+70h] [rbp-71h] BYREF
  __int64 v71; // [rsp+78h] [rbp-69h]
  _QWORD v72[3]; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v73; // [rsp+98h] [rbp-49h]
  int v74; // [rsp+9Ch] [rbp-45h]
  void *v75; // [rsp+A0h] [rbp-41h]
  IN6_ADDR a; // [rsp+A8h] [rbp-39h] BYREF
  _QWORD v77[2]; // [rsp+B8h] [rbp-29h] BYREF

  v9 = a4;
  v70 = a5;
  v69 = a1;
  if ( a4 != -1 )
    v9 = a4 + a5;
  v71 = a3;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v68 = a4;
  v12 = UdpMessageIndicationPool + ((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7);
  if ( !*(_BYTE *)(v12 + 176) )
    PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v12 + 64);
  result = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64));
  v15 = result;
  if ( result )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8), v14);
    v16 = v15 + 80;
    *((_QWORD *)v15 + 9) = *(_QWORD *)(a6 + 8);
    v17 = v15 + 112;
    *(_QWORD *)v15 = 0LL;
    *((_QWORD *)v15 + 1) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    *((_DWORD *)v15 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *((_QWORD *)v15 + 3) = a8;
    *((_QWORD *)v15 + 7) = v15 + 80;
    *((_QWORD *)v15 + 6) = v15 + 112;
    *((_QWORD *)v15 + 8) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
    v18 = (IN6_ADDR *)(v15 + 88);
    v19 = *(_QWORD *)(a2 + 32);
    v20 = a7[1];
    v21 = *(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL);
    v22 = *(_DWORD *)(v21 + 8);
    v23 = *(IN6_ADDR **)v21;
    v24 = 5;
    if ( *(_WORD *)(v19 + 24) != 23 )
    {
      v27 = 2;
      v25 = v69;
      *((_DWORD *)v15 + 21) = *(_DWORD *)v23->u.Byte;
      *v16 = 2;
      *((_WORD *)v15 + 41) = v20;
      *(_QWORD *)v18->u.Byte = 0LL;
      goto LABEL_51;
    }
    *v16 = 23;
    *((_WORD *)v15 + 41) = v20;
    *((_DWORD *)v15 + 21) = 0;
    v25 = v69;
    v26 = v19 == v69;
    v27 = 2;
    if ( v26 )
    {
      v30 = *v23;
      *((_DWORD *)v15 + 26) = v22;
      *v18 = v30;
      v31 = v18->u.Byte[0];
      if ( v18->u.Byte[0] == 0xFF )
      {
        v32 = v15[89] & 0xF;
      }
      else
      {
        p_a = (IN6_ADDR *)(v15 + 88);
        a = 0LL;
        if ( ((unsigned __int8)v18 & 1) != 0 )
        {
          p_a = &a;
          a = *v18;
          v31 = _mm_cvtsi128_si32((__m128i)a);
        }
        if ( v31 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
        {
          v32 = v27;
        }
        else if ( v35 == -2 && (*(_BYTE *)(v34 + 1) & 0xC0) == 0xC0 )
        {
          v32 = 5;
        }
        else
        {
          v32 = 14;
        }
      }
      if ( !v18->u.Word[0]
        && !v18->u.Word[1]
        && !v18->u.Word[2]
        && !v18->u.Word[3]
        && !v18->u.Word[4]
        && !v18->u.Word[5]
        && !v18->u.Word[6]
        && v18->u.Word[7] == 256
        || v32 == 14 )
      {
        *((_DWORD *)v15 + 26) = 0;
      }
      v25 = v69;
      if ( *((_DWORD *)v15 + 26) >> 28 == v32 )
        *((_DWORD *)v15 + 26) &= 0xFFFFFFFu;
LABEL_51:
      v36 = (IN6_ADDR *)(v15 + 120);
      v37 = *(_QWORD *)(a2 + 32);
      v38 = *(IN6_ADDR **)(a6 + 24);
      v39 = *a7;
      v40 = *(_DWORD *)(a6 + 20);
      if ( *(_WORD *)(v37 + 24) != 23 )
      {
        *((_DWORD *)v15 + 29) = *(_DWORD *)v38->u.Byte;
        *v17 = v27;
        *((_WORD *)v15 + 57) = v39;
        *(_QWORD *)v36->u.Byte = 0LL;
        goto LABEL_93;
      }
      *v17 = 23;
      *((_WORD *)v15 + 57) = v39;
      *((_DWORD *)v15 + 29) = 0;
      if ( v37 == v25 )
      {
        v42 = *v38;
        *((_DWORD *)v15 + 34) = v40;
        *v36 = v42;
        v43 = v36->u.Byte[0];
        if ( v36->u.Byte[0] == 0xFF )
        {
          v24 = v15[121] & 0xF;
        }
        else
        {
          v44 = (IN6_ADDR *)(v15 + 120);
          a = 0LL;
          if ( ((unsigned __int8)v36 & 1) != 0 )
          {
            v44 = &a;
            a = *v36;
            v43 = _mm_cvtsi128_si32((__m128i)a);
          }
          if ( v43 == 0xFE && (v44->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v44) )
          {
            v24 = v27;
          }
          else if ( v46 != -2 || (*(_BYTE *)(v45 + 1) & 0xC0) != 0xC0 )
          {
            v24 = 14;
          }
        }
        if ( !v36->u.Word[0]
          && !v36->u.Word[1]
          && !v36->u.Word[2]
          && !v36->u.Word[3]
          && !v36->u.Word[4]
          && !v36->u.Word[5]
          && !v36->u.Word[6]
          && v36->u.Word[7] == 256
          || v24 == 14 )
        {
          *((_DWORD *)v15 + 34) = 0;
        }
        if ( *((_DWORD *)v15 + 34) >> 28 == v24 )
          *((_DWORD *)v15 + 34) &= 0xFFFFFFFu;
LABEL_93:
        v47 = v70;
        if ( !v9 )
        {
          v48 = v69;
          AncillaryDataAf = 0LL;
          *((_DWORD *)v15 + 10) = 0;
LABEL_118:
          v51 = v68;
LABEL_119:
          *((_QWORD *)v15 + 4) = AncillaryDataAf;
          if ( v47 && AncillaryDataAf )
          {
            UdpQueryAncillaryData(a2, a6, (_DWORD)AncillaryDataAf + v51, (unsigned int)&v70, a9);
            *((_DWORD *)v15 + 10) = v51 + v70;
          }
          else
          {
            *((_DWORD *)v15 + 10) = v51;
          }
          if ( dword_1C021B774 && (byte_1C0222703 & 1) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a2 + 40));
            v58 = *(_QWORD *)(a2 + 40);
            v59 = ProcessId;
            v60 = (ADDRESS_FAMILY *)*((_QWORD *)v15 + 6);
            v61 = (ADDRESS_FAMILY *)*((_QWORD *)v15 + 7);
            v77[1] = 0LL;
            v77[0] = a2;
            PsGetProcessStartKey(v58);
            SOCKADDR_SIZE(*v60);
            v62 = SOCKADDR_SIZE(*v61);
            McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
              (unsigned int)v77,
              a2,
              0,
              *((_DWORD *)v15 + 6),
              v62,
              (__int64)v61,
              v64,
              (__int64)v60,
              v59,
              v63);
          }
          if ( qword_1C0221800 )
          {
            LOWORD(v67) = a7[1];
            LOWORD(v66) = *a7;
            LOWORD(v65) = *(_WORD *)(v48 + 24);
            InetTraceBasicDataCore(
              &UdpInetTransport,
              2059LL,
              *(_QWORD *)(a2 + 40),
              *((_QWORD *)v15 + 3),
              v65,
              *(_QWORD *)(a6 + 24),
              **(_QWORD **)(*(_QWORD *)(a6 + 32) + 16LL),
              v66,
              v67);
          }
          return v15;
        }
        if ( v9 > 0x58 )
        {
          v48 = v69;
          AncillaryDataAf = (void *)InetAllocateAndQueryAncillaryDataAf(v69, v71, a6, v70, (__int64)&v68, 0LL);
          goto LABEL_118;
        }
        v50 = v68;
        if ( v68 )
        {
          if ( v68 == -1 )
          {
            if ( (int)InetQueryAncillaryDataAf(v69, v71, a6, 0, (__int64)&v68) < 0 )
              goto LABEL_114;
            v50 = v68;
            goto LABEL_99;
          }
        }
        else if ( !v70 )
        {
          goto LABEL_114;
        }
        if ( v15 != (char *)-144LL )
        {
          AncillaryDataAf = v15 + 144;
          goto LABEL_105;
        }
LABEL_99:
        AncillaryDataAf = (void *)ExAllocatePool2(66LL, v47 + v50, 1145138761LL);
        if ( !AncillaryDataAf )
        {
          v48 = v69;
          v51 = 0;
          goto LABEL_119;
        }
LABEL_105:
        memset(AncillaryDataAf, 0, v47 + v50);
        v74 = 0;
        v72[1] = v71;
        v52 = *(__int64 **)(v69 + 40);
        v53 = *(_QWORD *)(v69 + 48);
        v72[0] = v52;
        v72[2] = a6;
        v75 = AncillaryDataAf;
        v73 = v50;
        v54 = *(__int64 (__fastcall **)())(v53 + 40);
        if ( v54 == IpNlpQueryAncillaryData )
        {
          v55 = *v52;
          v68 = v50;
          if ( (int)IppInternalQueryAncillaryData(v55, a6, v71, (unsigned int)&v68, (__int64)AncillaryDataAf) < 0 )
          {
LABEL_112:
            if ( v15 != (char *)-144LL )
            {
LABEL_115:
              v51 = 0;
              goto LABEL_116;
            }
            ExFreePoolWithTag(AncillaryDataAf, 0);
LABEL_114:
            AncillaryDataAf = 0LL;
            goto LABEL_115;
          }
          if ( v73 == -1 )
          {
            v51 = v68;
            v56 = 0;
            v73 = v68;
          }
          else
          {
            v51 = v73 - v68;
            v73 -= v68;
            v56 = 0;
          }
        }
        else
        {
          v56 = ((__int64 (__fastcall *)(_QWORD *))v54)(v72);
          v51 = v73;
        }
        if ( v56 >= 0 )
        {
LABEL_116:
          v48 = v69;
          goto LABEL_119;
        }
        goto LABEL_112;
      }
      *v36 = in6addr_v4mappedprefix;
      v15[132] = v38->u.Byte[0];
      v15[133] = v38->u.Byte[1];
      v15[134] = v38->u.Byte[2];
      v15[135] = v38->u.Byte[3];
      *((_DWORD *)v15 + 34) = v40;
      v41 = *(_DWORD *)v38->u.Byte;
      if ( *(_DWORD *)v38->u.Byte != -1 )
      {
        if ( (v41 & 0xF0) == 0xE0 )
        {
          if ( (v41 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v41 == 0xFFEF )
            {
              v27 = 4;
            }
            else
            {
              v27 = 14;
              if ( (_BYTE)v41 == 0xEF )
                v27 = 5;
            }
          }
        }
        else if ( (_WORD)v41 != 0xFEA9 )
        {
          if ( (_BYTE)v41 == 127 )
            goto LABEL_66;
          v27 = 14;
        }
      }
      if ( (_BYTE)v41 != 127 && v27 != 14 )
      {
LABEL_67:
        if ( *((_DWORD *)v15 + 34) >> 28 == v27 )
          *((_DWORD *)v15 + 34) &= 0xFFFFFFFu;
        goto LABEL_93;
      }
LABEL_66:
      *((_DWORD *)v15 + 34) = 0;
      goto LABEL_67;
    }
    *v18 = in6addr_v4mappedprefix;
    v15[100] = v23->u.Byte[0];
    v15[101] = v23->u.Byte[1];
    v15[102] = v23->u.Byte[2];
    v15[103] = v23->u.Byte[3];
    *((_DWORD *)v15 + 26) = v22;
    v28 = *(_DWORD *)v23->u.Byte;
    if ( *(_DWORD *)v23->u.Byte != -1 )
    {
      if ( (v28 & 0xF0) == 0xE0 )
      {
        if ( (v28 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v28 == 0xFFEF )
          {
            v29 = 4;
          }
          else
          {
            v29 = 14;
            if ( (_BYTE)v28 == 0xEF )
              v29 = 5;
          }
LABEL_21:
          if ( (_BYTE)v28 == 127 )
          {
LABEL_23:
            *((_DWORD *)v15 + 26) = 0;
LABEL_24:
            if ( *((_DWORD *)v15 + 26) >> 28 == v29 )
              *((_DWORD *)v15 + 26) &= 0xFFFFFFFu;
            goto LABEL_51;
          }
LABEL_22:
          if ( v29 != 14 )
            goto LABEL_24;
          goto LABEL_23;
        }
      }
      else if ( (_WORD)v28 != 0xFEA9 )
      {
        v29 = 14;
        if ( (_BYTE)v28 != 127 )
          goto LABEL_22;
      }
    }
    v29 = 2;
    goto LABEL_21;
  }
  return result;
}
