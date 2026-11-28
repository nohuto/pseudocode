/*
 * XREFs of UdpSegmentMessage @ 0x1C0039290
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 * Callees:
 *     UdpCreateDatagram @ 0x1C00395A0 (UdpCreateDatagram.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqxqqqqq_EtwWriteTransfer @ 0x1C00DCF84 (McTemplateK0pqxqqqqq_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01469A0 (TcpipTransferActivityIDToNBL.c)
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
  __int64 v16; // r11
  char v17; // r14
  _QWORD *v18; // r13
  unsigned int v19; // r15d
  unsigned __int64 v20; // rbp
  int v21; // edi
  __int64 v22; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rsi
  __int64 NetBufferMdlAndData; // rdi
  __int64 v29; // rcx
  int v30; // r14d
  int v31; // ecx
  __int64 v32; // rcx
  _QWORD **v33; // r10
  __int64 *v34; // r9
  char *v35; // rax
  unsigned __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned __int64 v39; // r9
  int v40; // eax
  unsigned __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // rax
  __int64 (__fastcall *v45)(); // [rsp+20h] [rbp-F8h]
  int v46; // [rsp+20h] [rbp-F8h]
  __int64 v47; // [rsp+28h] [rbp-F0h]
  int v48; // [rsp+30h] [rbp-E8h]
  int v49; // [rsp+38h] [rbp-E0h]
  char v50; // [rsp+60h] [rbp-B8h]
  int v51; // [rsp+64h] [rbp-B4h]
  unsigned int v52; // [rsp+68h] [rbp-B0h]
  unsigned int v53; // [rsp+6Ch] [rbp-ACh]
  char v55; // [rsp+78h] [rbp-A0h]
  int v56; // [rsp+88h] [rbp-90h] BYREF
  unsigned int v57; // [rsp+8Ch] [rbp-8Ch]
  __int64 v58; // [rsp+90h] [rbp-88h]
  __int64 *v59; // [rsp+98h] [rbp-80h]
  __int64 v60; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-70h]
  _DWORD *v62; // [rsp+B0h] [rbp-68h]
  __int128 v63; // [rsp+B8h] [rbp-60h] BYREF

  v16 = a10;
  v17 = 0;
  v18 = (_QWORD *)*a3;
  v19 = 0;
  v20 = *(_QWORD *)(a1 + 24);
  v21 = 0;
  v62 = a13;
  v57 = a14;
  v22 = *(_QWORD *)(a1 + 8);
  v59 = a4;
  v60 = v22;
  LODWORD(v22) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)&v63 = a3;
  v56 = v22;
  v58 = a2;
  v61 = a5;
  v50 = 0;
  v52 = 0;
  v53 = 0;
  v55 = 0;
  v51 = 0;
  while ( 1 )
  {
    v24 = *(unsigned int *)(v16 + 8);
    LODWORD(v25) = 65507;
    if ( (_DWORD)v24 )
    {
      v39 = *(unsigned int *)(v16 + 16);
      if ( v20 <= v39 )
      {
        if ( *(_BYTE *)(v16 + 20) || v20 <= v24 )
        {
          v27 = v20;
        }
        else
        {
          v40 = v21 + 1;
          v27 = v20 - v20 % v24;
          if ( v20 < v20 % v24 )
            v40 = v21;
          LOBYTE(v21) = v40;
          v51 = v40;
        }
      }
      else
      {
        v27 = (unsigned int)v39 - (unsigned int)v39 % (unsigned int)v24;
      }
      v41 = *(unsigned int *)(v16 + 12);
      if ( (_DWORD)v41 && v27 >= v41 )
      {
        v17 = 1;
      }
      else
      {
        v17 = 0;
        v27 = v20;
        if ( v20 >= v24 )
          v27 = *(unsigned int *)(v16 + 8);
      }
      v50 = v17;
    }
    else
    {
      v26 = 65527LL;
      if ( *(_WORD *)(a6 + 24) != 23 )
        v26 = 65507LL;
      if ( v20 > v26 )
      {
        v30 = -1073741306;
        goto LABEL_53;
      }
      v27 = v20;
    }
    if ( a11 )
    {
      NetBufferMdlAndData = v18[1];
      goto LABEL_9;
    }
    if ( !v17 && !v18[40] )
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_1C02221A0, 80LL, 8LL, 0LL);
      if ( !NetBufferMdlAndData )
      {
        v30 = -1073741670;
LABEL_52:
        LOBYTE(v21) = v51;
        v16 = a10;
        goto LABEL_53;
      }
LABEL_10:
      v29 = 0LL;
      goto LABEL_11;
    }
    v47 = 0LL;
    v45 = UdpSendMessagesDatagramsComplete;
    v42 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_1C02221A8, 80LL, 8LL);
    v16 = a10;
    v18 = (_QWORD *)v42;
    if ( !v42 )
      break;
    NetBufferMdlAndData = *(_QWORD *)(v42 + 8);
LABEL_9:
    if ( !v17 )
      goto LABEL_10;
    v29 = v16 + 24;
LABEL_11:
    LOBYTE(v49) = a12;
    LOBYTE(v48) = v27 < v20;
    LOWORD(v47) = a8;
    LOWORD(v45) = a7;
    v30 = UdpCreateDatagram(NetBufferMdlAndData, &v60, &v56, (unsigned int)v27, v45, v47, v48, v49, v29);
    if ( v30 < 0 )
    {
      if ( v18 == *(_QWORD **)v63 )
      {
        if ( NetBufferMdlAndData != v18[1] )
          NetioFreeNetBuffer(NetBufferMdlAndData, 0LL);
      }
      else
      {
        NetioFreeNetBufferList(v18, 0LL);
      }
      goto LABEL_52;
    }
    if ( NetBufferMdlAndData == v18[1] )
    {
      v18[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
          TcpipTransferActivityIDToNBL(v18, a15, a16);
      }
    }
    v16 = a10;
    v31 = *(_DWORD *)(a10 + 8);
    if ( v50 )
    {
      *((_DWORD *)v18 + 80) = v31 & 0xFFFFF | v18[40] & 0xC0000000;
      v43 = (unsigned int)(v27 + *(_DWORD *)(a10 + 8) - 1) / *(_DWORD *)(a10 + 8);
      v53 += v43;
      v19 += v43;
      ++v55;
LABEL_16:
      v32 = a1;
      goto LABEL_17;
    }
    ++v19;
    if ( !v31 )
      goto LABEL_16;
    v32 = a1;
    if ( v27 != *(_QWORD *)(a1 + 24) )
      ++v52;
LABEL_17:
    v33 = (_QWORD **)v63;
    v25 = v58;
    v34 = v59;
    if ( v18 != *(_QWORD **)v63 )
    {
      *(_QWORD *)(*(unsigned __int16 *)(v18[2] + 10LL) + v18[2] + 16LL) = v58;
      ++*(_DWORD *)(v25 + 40);
      v32 = a1;
      **v33 = v18;
      *v33 = v18;
      *v34 = (__int64)(v18 + 1);
    }
    a11 = 0;
    *(_QWORD *)*v34 = NetBufferMdlAndData;
    *v34 = NetBufferMdlAndData;
    *(_QWORD *)(v25 + 24) += v27;
    v21 = v51;
    v20 -= v27;
    if ( !v20 )
      goto LABEL_20;
    v17 = v50;
  }
  v30 = -1073741670;
LABEL_53:
  v32 = a1;
LABEL_20:
  if ( dword_1C021A774 )
  {
    v63 = 0LL;
    if ( (byte_1C0221742 & 0x40) != 0 )
    {
      v44 = *(_QWORD *)(v32 + 24);
      v46 = *(_DWORD *)(v16 + 8);
      v63 = (unsigned __int64)v61;
      McTemplateK0pqxqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v25,
        (unsigned int)&v63,
        v61,
        v46,
        v44,
        v55,
        v53,
        v52,
        v21,
        v30);
    }
  }
  v35 = (char *)TcpipGlobalCounters;
  v36 = (unsigned __int64)v57 << 6;
  v37 = 320LL * v57;
  *v62 += v19;
  ++*(_QWORD *)&v35[v37 + 192];
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v36 + 16) += v19;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v36 + 32) += v52;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v36 + 40) += v53;
  return (unsigned int)v30;
}
