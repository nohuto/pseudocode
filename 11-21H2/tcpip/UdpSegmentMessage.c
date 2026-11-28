/*
 * XREFs of UdpSegmentMessage @ 0x1C002E630
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     UdpCreateDatagram @ 0x1C002E8F0 (UdpCreateDatagram.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01346A4 (TcpipTransferActivityIDToNBL.c)
 *     McTemplateK0pqxqqqqq_EtwWriteTransfer @ 0x1C0146498 (McTemplateK0pqxqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpSegmentMessage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int16 a8,
        unsigned int a9,
        __int64 a10,
        char a11,
        char a12,
        _DWORD *a13,
        unsigned int a14,
        __int64 a15,
        unsigned int a16)
{
  char v16; // bl
  __int64 v17; // r10
  _QWORD *v18; // r13
  unsigned int v19; // r15d
  unsigned __int64 v20; // r14
  __int64 v21; // rax
  int v22; // r11d
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rbp
  __int64 NetBufferMdlAndData; // rsi
  __int64 v29; // rcx
  int v30; // r12d
  __int64 *v31; // rbx
  int v32; // ecx
  __int64 v33; // rcx
  _QWORD **v34; // r9
  __int64 *v35; // rax
  char *v36; // rax
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int64 v40; // r9
  int v41; // eax
  unsigned __int64 v42; // rax
  __int64 v43; // rax
  unsigned int v44; // eax
  __int64 v45; // rax
  int v46; // [rsp+20h] [rbp-F8h]
  int v47; // [rsp+20h] [rbp-F8h]
  int v48; // [rsp+28h] [rbp-F0h]
  int v49; // [rsp+30h] [rbp-E8h]
  int v50; // [rsp+38h] [rbp-E0h]
  char v51; // [rsp+60h] [rbp-B8h]
  int v52; // [rsp+64h] [rbp-B4h]
  unsigned int v53; // [rsp+68h] [rbp-B0h]
  unsigned int v54; // [rsp+6Ch] [rbp-ACh]
  char v56; // [rsp+78h] [rbp-A0h]
  int v57; // [rsp+88h] [rbp-90h] BYREF
  unsigned int v58; // [rsp+8Ch] [rbp-8Ch]
  __int64 *v59; // [rsp+90h] [rbp-88h]
  __int64 v60; // [rsp+98h] [rbp-80h]
  __int64 v61; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-70h]
  _DWORD *v63; // [rsp+B0h] [rbp-68h]
  __int128 v64; // [rsp+B8h] [rbp-60h] BYREF

  v16 = 0;
  v17 = a10;
  v18 = (_QWORD *)*a3;
  v19 = 0;
  v20 = *(_QWORD *)(a1 + 24);
  v63 = a13;
  v58 = a14;
  v21 = *(_QWORD *)(a1 + 8);
  v62 = a5;
  v22 = 0;
  v61 = v21;
  LODWORD(v21) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)&v64 = a3;
  v57 = v21;
  v59 = a4;
  v60 = a2;
  v51 = 0;
  v53 = 0;
  v54 = 0;
  v56 = 0;
  v52 = 0;
  while ( 1 )
  {
    v24 = *(unsigned int *)(v17 + 8);
    LODWORD(v25) = 65507;
    if ( !(_DWORD)v24 )
      break;
    v40 = *(unsigned int *)(v17 + 16);
    if ( v20 <= v40 )
    {
      if ( *(_BYTE *)(v17 + 20) || v20 <= v24 )
      {
        v27 = v20;
      }
      else
      {
        v41 = v22 + 1;
        v27 = v20 - v20 % v24;
        if ( v20 < v20 % v24 )
          v41 = v22;
        v52 = v41;
      }
    }
    else
    {
      v27 = (unsigned int)v40 - (unsigned int)v40 % (unsigned int)v24;
    }
    v42 = *(unsigned int *)(v17 + 12);
    if ( (_DWORD)v42 && v27 >= v42 )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      v27 = v20;
      if ( v20 >= v24 )
        v27 = *(unsigned int *)(v17 + 8);
    }
    v51 = v16;
LABEL_7:
    if ( a11 )
    {
      NetBufferMdlAndData = v18[1];
    }
    else
    {
      if ( !v16 && !v18[40] )
      {
        NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_1C0219AE0, 80LL, 8LL, 0LL);
        if ( !NetBufferMdlAndData )
        {
          v30 = -1073741670;
LABEL_42:
          v17 = a10;
LABEL_43:
          LOBYTE(v22) = v52;
          goto LABEL_44;
        }
LABEL_10:
        v29 = 0LL;
        goto LABEL_11;
      }
      v43 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
              qword_1C0219AE8,
              80LL,
              8LL,
              64LL,
              UdpSendMessagesDatagramsComplete,
              0LL);
      v17 = a10;
      v18 = (_QWORD *)v43;
      if ( !v43 )
      {
        v30 = -1073741670;
        goto LABEL_43;
      }
      NetBufferMdlAndData = *(_QWORD *)(v43 + 8);
    }
    if ( !v16 )
      goto LABEL_10;
    v29 = v17 + 24;
LABEL_11:
    LOBYTE(v50) = a12;
    LOBYTE(v49) = v27 < v20;
    LOWORD(v48) = a8;
    LOWORD(v46) = a7;
    v30 = UdpCreateDatagram(NetBufferMdlAndData, &v61, &v57, (unsigned int)v27, v46, v48, v49, v50, v29);
    if ( v30 < 0 )
    {
      if ( v18 == *(_QWORD **)v64 )
      {
        if ( NetBufferMdlAndData != v18[1] )
          NetioFreeNetBuffer(NetBufferMdlAndData, 0LL);
      }
      else
      {
        NetioFreeNetBufferList(v18, 0LL);
      }
      goto LABEL_42;
    }
    v31 = v18 + 1;
    if ( NetBufferMdlAndData == v18[1] )
    {
      v18[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
          TcpipTransferActivityIDToNBL(v18, a15, a16);
      }
    }
    v17 = a10;
    v32 = *(_DWORD *)(a10 + 8);
    if ( v51 )
    {
      *((_DWORD *)v18 + 80) = v32 & 0xFFFFF | v18[40] & 0xC0000000;
      v44 = (unsigned int)(v27 + *(_DWORD *)(a10 + 8) - 1) / *(_DWORD *)(a10 + 8);
      v54 += v44;
      v19 += v44;
      ++v56;
LABEL_16:
      v33 = a1;
      goto LABEL_17;
    }
    ++v19;
    if ( !v32 )
      goto LABEL_16;
    v33 = a1;
    if ( v27 != *(_QWORD *)(a1 + 24) )
      ++v53;
LABEL_17:
    v34 = (_QWORD **)v64;
    v25 = v60;
    if ( v18 == *(_QWORD **)v64 )
    {
      v35 = v59;
      v31 = (__int64 *)*v59;
    }
    else
    {
      *(_QWORD *)(*(unsigned __int16 *)(v18[2] + 10LL) + v18[2] + 16LL) = v60;
      ++*(_DWORD *)(v25 + 40);
      v33 = a1;
      **v34 = v18;
      v35 = v59;
      *v34 = v18;
    }
    v22 = v52;
    a11 = 0;
    *v31 = NetBufferMdlAndData;
    *v35 = NetBufferMdlAndData;
    *(_QWORD *)(v25 + 24) += v27;
    v20 -= v27;
    if ( !v20 )
      goto LABEL_20;
    v16 = v51;
  }
  v26 = 65527LL;
  if ( *(_WORD *)(a6 + 24) != 23 )
    v26 = 65507LL;
  if ( v20 <= v26 )
  {
    v27 = v20;
    goto LABEL_7;
  }
  v30 = -1073741306;
LABEL_44:
  v33 = a1;
LABEL_20:
  if ( dword_1C02117B4 )
  {
    v64 = 0LL;
    if ( (byte_1C0219082 & 0x40) != 0 )
    {
      v45 = *(_QWORD *)(v33 + 24);
      v47 = *(_DWORD *)(v17 + 8);
      v64 = (unsigned __int64)v62;
      McTemplateK0pqxqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v25,
        (unsigned int)&v64,
        v62,
        v47,
        v45,
        v56,
        v54,
        v53,
        v22,
        v30);
    }
  }
  v36 = (char *)TcpipGlobalCounters;
  v37 = (unsigned __int64)v58 << 6;
  v38 = 320LL * v58;
  *v63 += v19;
  ++*(_QWORD *)&v36[v38 + 192];
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v37 + 16) += v19;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v37 + 32) += v53;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v37 + 40) += v54;
  return (unsigned int)v30;
}
