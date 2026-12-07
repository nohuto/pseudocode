/*
 * XREFs of UdpSegmentMessage
 * Callers:
 *     UdpSendMessagesOnPath
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqxqqqqq_EtwWriteTransfer
 *     TcpipTransferActivityIDToNBL
 *     UdpCreateDatagram
 */

__int64 __fastcall UdpSegmentMessage(
        __int64 a1,
        __int64 a2,
        _QWORD **a3,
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
        int a16)
{
  __int64 v16; // r11
  char v17; // r14
  _QWORD *v18; // r13
  unsigned int v19; // r15d
  unsigned __int64 v20; // rbp
  int v21; // edi
  _MDL *v22; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rsi
  __int64 NetBufferMdlAndData; // rdi
  __int16 *v29; // rcx
  int v30; // r14d
  int v31; // ecx
  _QWORD **v32; // r10
  __int64 *v33; // r9
  char *v34; // rax
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v38; // r9
  int v39; // eax
  unsigned __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v42; // eax
  char v43; // [rsp+60h] [rbp-B8h]
  int v44; // [rsp+64h] [rbp-B4h]
  unsigned int v45; // [rsp+68h] [rbp-B0h]
  unsigned int v46; // [rsp+6Ch] [rbp-ACh]
  int v48; // [rsp+78h] [rbp-A0h]
  int v49; // [rsp+88h] [rbp-90h] BYREF
  unsigned int v50; // [rsp+8Ch] [rbp-8Ch]
  __int64 v51; // [rsp+90h] [rbp-88h]
  __int64 *v52; // [rsp+98h] [rbp-80h]
  PMDL v53; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-70h]
  _DWORD *v55; // [rsp+B0h] [rbp-68h]
  unsigned __int128 v56; // [rsp+B8h] [rbp-60h] BYREF

  v16 = a10;
  v17 = 0;
  v18 = *a3;
  v19 = 0;
  v20 = *(_QWORD *)(a1 + 24);
  v21 = 0;
  v55 = a13;
  v50 = a14;
  v22 = *(_MDL **)(a1 + 8);
  v52 = a4;
  v53 = v22;
  LODWORD(v22) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)&v56 = a3;
  v49 = (int)v22;
  v51 = a2;
  v54 = a5;
  v43 = 0;
  v45 = 0;
  v46 = 0;
  v48 = 0;
  v44 = 0;
  while ( 1 )
  {
    v24 = *(unsigned int *)(v16 + 8);
    v25 = 65507LL;
    if ( (_DWORD)v24 )
    {
      v38 = *(unsigned int *)(v16 + 16);
      if ( v20 <= v38 )
      {
        if ( *(_BYTE *)(v16 + 20) || v20 <= v24 )
        {
          v27 = v20;
        }
        else
        {
          v39 = v21 + 1;
          v27 = v20 - v20 % v24;
          if ( v20 < v20 % v24 )
          {
            v39 = v21;
          }
          v44 = v39;
        }
      }
      else
      {
        v27 = (unsigned int)v38 - (unsigned int)v38 % (unsigned int)v24;
      }
      v40 = *(unsigned int *)(v16 + 12);
      if ( (_DWORD)v40 && v27 >= v40 )
      {
        v17 = 1;
      }
      else
      {
        v17 = 0;
        v27 = v20;
        if ( v20 >= v24 )
        {
          v27 = *(unsigned int *)(v16 + 8);
        }
      }
      v43 = v17;
    }
    else
    {
      v26 = 65527LL;
      if ( *(_WORD *)(a6 + 24) != 23 )
      {
        v26 = 65507LL;
      }
      if ( v20 > v26 )
      {
        v30 = -1073741306;
        goto LABEL_19;
      }
      v27 = v20;
    }
    if ( a11 )
    {
      NetBufferMdlAndData = v18[1];
    }
    else
    {
      if ( !v17 && !v18[40] )
      {
        NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_1C0223160, 80LL, 8LL, 0LL);
        if ( !NetBufferMdlAndData )
        {
          v30 = -1073741670;
          goto LABEL_19;
        }
LABEL_10:
        v29 = 0LL;
        goto LABEL_11;
      }
      v41 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
              qword_1C0223168,
              80LL,
              8LL,
              64LL,
              (__int64)UdpSendMessagesDatagramsComplete,
              0LL);
      v16 = a10;
      v18 = (_QWORD *)v41;
      if ( !v41 )
      {
        v30 = -1073741670;
        goto LABEL_19;
      }
      NetBufferMdlAndData = *(_QWORD *)(v41 + 8);
    }
    if ( !v17 )
    {
      goto LABEL_10;
    }
    v29 = (__int16 *)(v16 + 24);
LABEL_11:
    v30 = UdpCreateDatagram(NetBufferMdlAndData, &v53, &v49, v27, a7, a8, v27 < v20, a12, v29);
    if ( v30 < 0 )
    {
      break;
    }
    if ( NetBufferMdlAndData == v18[1] )
    {
      v18[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
        {
          TcpipTransferActivityIDToNBL((__int64)v18, a15, a16);
        }
      }
    }
    v16 = a10;
    v31 = *(_DWORD *)(a10 + 8);
    if ( v43 )
    {
      *((_DWORD *)v18 + 80) = v31 & 0xFFFFF | v18[40] & 0xC0000000;
      v42 = (unsigned int)(v27 + *(_DWORD *)(a10 + 8) - 1) / *(_DWORD *)(a10 + 8);
      v46 += v42;
      v19 += v42;
      ++v48;
    }
    else
    {
      ++v19;
      if ( v31 && v27 != *(_QWORD *)(a1 + 24) )
      {
        ++v45;
      }
    }
    v32 = (_QWORD **)v56;
    v25 = v51;
    v33 = v52;
    if ( v18 != *(_QWORD **)v56 )
    {
      *(_QWORD *)(*(unsigned __int16 *)(v18[2] + 10LL) + v18[2] + 16LL) = v51;
      ++*(_DWORD *)(v25 + 40);
      **v32 = v18;
      *v32 = v18;
      *v33 = (__int64)(v18 + 1);
    }
    a11 = 0;
    *(_QWORD *)*v33 = NetBufferMdlAndData;
    *v33 = NetBufferMdlAndData;
    *(_QWORD *)(v25 + 24) += v27;
    v21 = v44;
    v20 -= v27;
    if ( !v20 )
    {
      goto LABEL_19;
    }
    v17 = v43;
  }
  if ( v18 == *(_QWORD **)v56 )
  {
    if ( NetBufferMdlAndData != v18[1] )
    {
      NetioFreeNetBuffer(NetBufferMdlAndData, 0LL);
    }
  }
  else
  {
    NetioFreeNetBufferList((__int64)v18, 0LL);
  }
LABEL_19:
  if ( dword_1C021B774 )
  {
    v56 = 0LL;
    if ( (unk_1C0222702 & 0x40) != 0 )
    {
      v56 = (unsigned __int64)v54;
      McTemplateK0pqxqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v25, (const GUID *)&v56);
    }
  }
  v34 = (char *)TcpipGlobalCounters;
  v35 = (unsigned __int64)v50 << 6;
  v36 = 320LL * v50;
  *v55 += v19;
  ++*(_QWORD *)&v34[v36 + 192];
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v35 + 16) += v19;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v35 + 32) += v45;
  *(_QWORD *)(*(_QWORD *)(a6 + 128) + v35 + 40) += v46;
  return (unsigned int)v30;
}
