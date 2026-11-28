/*
 * XREFs of Icmpv6pHandleError @ 0x1C00B63D8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C001D370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppIsUdpEspPacket @ 0x1C0017E10 (IppIsUdpEspPacket.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppDetachNlClientComplete @ 0x1C01985A0 (IppDetachNlClientComplete.c)
 *     LogIcmpReceiveDrop @ 0x1C019F7FC (LogIcmpReceiveDrop.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01B6814 (Ipv6pUpdatePathMtu.c)
 */

char __fastcall Icmpv6pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  struct _NET_BUFFER *v5; // rsi
  union _NET_BUFFER::$::$5465D6B4682E1D735CB2F9A2CF28B01F::$B733A812A1770ECBDA7D899909BEB444 *v6; // rbx
  PMDL CurrentMdl; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  unsigned int v17; // ecx
  char *DataBuffer; // r13
  unsigned int v19; // edx
  int v20; // ebx
  _DWORD *v21; // rsi
  __int64 v22; // r14
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  _DWORD *v26; // rax
  __int64 v27; // rcx
  int v28; // ebx
  const IN6_ADDR *v29; // rbp
  _DWORD *v30; // rsi
  __int64 v31; // r14
  __int128 *v32; // rax
  int v33; // r8d
  int v34; // esi
  __int64 v35; // rcx
  _QWORD **v36; // rsi
  __int64 (__fastcall **v37)(); // r9
  _BYTE *v38; // r8
  volatile signed __int32 *v39; // rdx
  __int64 (__fastcall **v40)(); // rax
  signed __int32 v41; // eax
  _QWORD *v42; // rsi
  void (__fastcall *v43)(__int128 *, volatile signed __int32 *); // rax
  __int64 v44; // rcx
  int v45; // r9d
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  _OWORD *v53; // rdi
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v58; // [rsp+48h] [rbp-120h] BYREF
  __int128 v59; // [rsp+60h] [rbp-108h] BYREF
  __int128 v60; // [rsp+70h] [rbp-F8h]
  __int128 v61; // [rsp+80h] [rbp-E8h]
  __int128 v62; // [rsp+90h] [rbp-D8h]
  __int128 v63; // [rsp+A0h] [rbp-C8h]
  __int128 v64; // [rsp+B0h] [rbp-B8h]
  __int128 v65; // [rsp+C0h] [rbp-A8h]
  __int128 v66; // [rsp+D0h] [rbp-98h]
  __int128 v67; // [rsp+E0h] [rbp-88h]
  __int128 v68; // [rsp+F0h] [rbp-78h]
  __int128 v69; // [rsp+100h] [rbp-68h]
  _BYTE Storage[32]; // [rsp+110h] [rbp-58h] BYREF
  __int64 v71; // [rsp+130h] [rbp-38h]

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v71 = 0LL;
  v6 = &v5->24;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v8 = *(_OWORD *)(a2 + 16);
  v59 = *(_OWORD *)a2;
  v9 = *(_OWORD *)(a2 + 32);
  v60 = v8;
  v10 = *(_OWORD *)(a2 + 48);
  v61 = v9;
  v11 = *(_OWORD *)(a2 + 64);
  v62 = v10;
  v12 = *(_OWORD *)(a2 + 80);
  v63 = v11;
  v13 = *(_OWORD *)(a2 + 96);
  v64 = v12;
  v65 = v13;
  v14 = *(_OWORD *)(a2 + 128);
  v66 = *(_OWORD *)(a2 + 112);
  v15 = *(_OWORD *)(a2 + 144);
  v67 = v14;
  v16 = *(_OWORD *)(a2 + 160);
  v68 = v15;
  v69 = v16;
  v17 = v5->CurrentMdlOffset + 8;
  if ( v17 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v6->DataLength -= 8;
    v5->CurrentMdlOffset = v17;
  }
  *(_DWORD *)(a2 + 48) += 8;
  if ( v6->DataLength < 0x28 )
  {
    v45 = 6;
    goto LABEL_62;
  }
  DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
  v19 = v5->CurrentMdlOffset + 40;
  if ( v19 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 0x28u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 40;
    v6->DataLength -= 40;
    v5->CurrentMdlOffset = v19;
  }
  *(_DWORD *)(a2 + 48) += 40;
  if ( *(_BYTE *)a1 == 2 )
    Ipv6pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
  *(_BYTE *)(a2 + 152) = *(_BYTE *)a1;
  v20 = 0;
  *(_BYTE *)(a2 + 153) = *(_BYTE *)(a1 + 1);
  *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 24;
  v21 = *(_DWORD **)(*(_QWORD *)(a2 + 208) + 8LL);
  v22 = *(_QWORD *)(*(_QWORD *)v21 + 40LL);
  v23 = (*(__int64 (__fastcall **)(char *))(v22 + 168))(DataBuffer + 24);
  v25 = v23;
  if ( v23 != 14 )
  {
    if ( *(_WORD *)(v22 + 28) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(DataBuffer + 24)) )
        goto LABEL_15;
    }
    else if ( DataBuffer[24] == 127 )
    {
      goto LABEL_15;
    }
    if ( (int)v25 <= 1 )
    {
      v26 = v21 + 2;
    }
    else if ( (int)v25 >= 14 )
    {
      v26 = *(_DWORD **)v21;
    }
    else
    {
      v26 = &v21[(int)v25 + 196];
    }
    v20 = *v26 & 0xFFFFFFF;
  }
LABEL_15:
  *(_DWORD *)(a2 + 20) = v20;
  v27 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a2 + 32) = v27;
  *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[6];
  v28 = 0;
  v29 = *(const IN6_ADDR **)(a2 + 256);
  *(_QWORD *)(a2 + 160) = v29;
  v30 = *(_DWORD **)(v27 + 8);
  v31 = *(_QWORD *)(*(_QWORD *)v30 + 40LL);
  LODWORD(v32) = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v31 + 168))(v29, v24, v25);
  v33 = (int)v32;
  if ( (_DWORD)v32 != 14 )
  {
    if ( *(_WORD *)(v31 + 28) == 23 )
    {
      LOBYTE(v32) = IN6_IS_ADDR_LOOPBACK(v29);
      if ( !(_BYTE)v32 )
      {
LABEL_18:
        if ( v33 <= 1 )
        {
          v32 = (__int128 *)(v30 + 2);
        }
        else if ( v33 >= 14 )
        {
          v32 = *(__int128 **)v30;
        }
        else
        {
          v32 = (__int128 *)&v30[v33 + 196];
        }
        v28 = *(_DWORD *)v32 & 0xFFFFFFF;
      }
    }
    else if ( v29->u.Byte[0] != 127 )
    {
      goto LABEL_18;
    }
  }
  v34 = *(_DWORD *)(a2 + 44);
  *(_DWORD *)(a2 + 168) = v28;
  if ( v34 == 59 )
    goto LABEL_39;
  while ( 1 )
  {
    if ( v34 == 17
      && *((_WORD *)off_1C020E010 + 2) == 2
      && IppIsUdpEspPacket(*(PNET_BUFFER *)(*(_QWORD *)(a2 + 8) + 8LL)) )
    {
      v36 = (_QWORD **)&unk_1C021A6D8;
      v37 = &off_1C021A6B0;
      v38 = &unk_1C021A6D0;
      v39 = (volatile signed __int32 *)&unk_1C021A6D4;
      v40 = off_1C021A6A8;
    }
    else
    {
      v35 = 72LL * v34;
      v36 = (_QWORD **)((char *)&Ipv6Global + v35 + 560);
      v37 = (__int64 (__fastcall **)())((char *)&Ipv6Global + v35 + 520);
      v38 = (char *)&Ipv6Global + v35 + 552;
      v39 = (int *)((char *)&Ipv6Global + v35 + 556);
      v40 = (__int64 (__fastcall **)())((char *)&Ipv6Global + v35 + 512);
    }
    if ( !*v40 )
      break;
LABEL_29:
    if ( !*v38 )
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    if ( *v37 )
    {
      ((void (__fastcall *)(__int64, volatile signed __int32 *))*v37)(a2, v39);
    }
    else
    {
      v42 = *v36;
      if ( v42 )
      {
        v58 = 0LL;
        *(_QWORD *)&v58 = v42[4];
        *((_QWORD *)&v58 + 1) = a2;
        v43 = *(void (__fastcall **)(__int128 *, volatile signed __int32 *))(v42[5] + 32LL);
        if ( v43 )
          v43(&v58, v39);
        else
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v42 + 72LL * *(unsigned __int16 *)(v42[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
          IppDetachNlClientComplete(v42);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
      }
    }
    v32 = *(__int128 **)(a2 + 8);
    if ( v32 )
    {
      if ( *((_DWORD *)v32 + 35) == 261 )
      {
        v34 = *(_DWORD *)(a2 + 44);
        if ( v34 != 59 )
          continue;
      }
    }
    goto LABEL_39;
  }
  while ( (*v39 & 1) == 0 )
  {
    v41 = *v39;
    if ( v41 == _InterlockedCompareExchange(v39, v41 + 2, v41) )
      goto LABEL_29;
  }
  v45 = 8;
LABEL_62:
  *(_DWORD *)(v2 + 140) = -1073741250;
  LOBYTE(v32) = LogIcmpReceiveDrop(
                  (int)&Ipv6Global,
                  *(_BYTE *)a1,
                  *(_BYTE *)(a1 + 1),
                  v45,
                  -1073741250,
                  a2,
                  0,
                  -536854074);
LABEL_39:
  v44 = *(_QWORD *)(a2 + 8);
  if ( v44 )
  {
    if ( *(_DWORD *)(v44 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v44 + 8), *(_DWORD *)(a2 + 48) - v62, 0);
      v32 = &v59;
      v46 = v60;
      *(_OWORD *)a2 = v59;
      v47 = v61;
      *(_OWORD *)(a2 + 16) = v46;
      v48 = v62;
      *(_OWORD *)(a2 + 32) = v47;
      v49 = v63;
      *(_OWORD *)(a2 + 48) = v48;
      v50 = v64;
      *(_OWORD *)(a2 + 64) = v49;
      v51 = v65;
      *(_OWORD *)(a2 + 80) = v50;
      v52 = v66;
      *(_OWORD *)(a2 + 96) = v51;
      v53 = (_OWORD *)(a2 + 128);
      v54 = v67;
      *(v53 - 1) = v52;
      v55 = v68;
      *v53 = v54;
      v56 = v69;
      v53[1] = v55;
      v53[2] = v56;
    }
    else
    {
      LOBYTE(v32) = NetioDereferenceNetBufferList(v44, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return (char)v32;
}
