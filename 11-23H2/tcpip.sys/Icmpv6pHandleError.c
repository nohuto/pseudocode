/*
 * XREFs of Icmpv6pHandleError
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IN6_IS_ADDR_LOOPBACK
 *     IppDetachNlClientComplete
 *     IppIsUdpEspPacket
 *     Ipv6pUpdatePathMtu
 *     LogIcmpReceiveDrop
 *     NetioRetreatNetBuffer
 */

void __fastcall Icmpv6pHandleError(__int64 a1, __int128 *a2)
{
  __int64 v2; // r12
  _NET_BUFFER *v5; // rsi
  $B733A812A1770ECBDA7D899909BEB444 *v6; // rbx
  MDL *CurrentMdl; // rax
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
  int v32; // r8d
  _DWORD *v33; // rax
  int v34; // esi
  __int64 v35; // rcx
  __int64 *v36; // rsi
  __int64 (__fastcall **v37)(); // r9
  _BYTE *v38; // r8
  volatile signed __int32 *v39; // rdx
  __int64 (__fastcall **v40)(); // rax
  signed __int32 v41; // eax
  __int64 v42; // rsi
  void (__fastcall *v43)(__int128 *, volatile signed __int32 *); // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // r9d
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  _OWORD *v54; // rdi
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // [rsp+48h] [rbp-120h] BYREF
  __int128 v59; // [rsp+60h] [rbp-108h]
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

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(_NET_BUFFER **)(v2 + 8);
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v71 = 0LL;
  v6 = &v5->24;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v8 = a2[1];
  v59 = *a2;
  v9 = a2[2];
  v60 = v8;
  v10 = a2[3];
  v61 = v9;
  v11 = a2[4];
  v62 = v10;
  v12 = a2[5];
  v63 = v11;
  v13 = a2[6];
  v64 = v12;
  v65 = v13;
  v14 = a2[8];
  v66 = a2[7];
  v15 = a2[9];
  v67 = v14;
  v16 = a2[10];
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
  *((_DWORD *)a2 + 12) += 8;
  if ( v6->DataLength < 0x28 )
  {
    v46 = 6;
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
  *((_DWORD *)a2 + 12) += 40;
  if ( *(_BYTE *)a1 == 2 )
  {
    Ipv6pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
  }
  *((_BYTE *)a2 + 152) = *(_BYTE *)a1;
  v20 = 0;
  *((_BYTE *)a2 + 153) = *(_BYTE *)(a1 + 1);
  *((_DWORD *)a2 + 39) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 24;
  v21 = *(_DWORD **)(*((_QWORD *)a2 + 26) + 8LL);
  v22 = *(_QWORD *)(*(_QWORD *)v21 + 40LL);
  v23 = (*(__int64 (__fastcall **)(char *))(v22 + 168))(DataBuffer + 24);
  v25 = v23;
  if ( v23 != 14 )
  {
    if ( *(_WORD *)(v22 + 28) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(DataBuffer + 24)) )
      {
        goto LABEL_15;
      }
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
  *((_DWORD *)a2 + 5) = v20;
  v27 = *((_QWORD *)a2 + 26);
  *((_QWORD *)a2 + 4) = v27;
  *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[6];
  v28 = 0;
  v29 = (const IN6_ADDR *)*((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v29;
  v30 = *(_DWORD **)(v27 + 8);
  v31 = *(_QWORD *)(*(_QWORD *)v30 + 40LL);
  v32 = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v31 + 168))(v29, v24, v25);
  if ( v32 != 14 )
  {
    if ( *(_WORD *)(v31 + 28) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(v29) )
      {
LABEL_18:
        if ( v32 <= 1 )
        {
          v33 = v30 + 2;
        }
        else if ( v32 >= 14 )
        {
          v33 = *(_DWORD **)v30;
        }
        else
        {
          v33 = &v30[v32 + 196];
        }
        v28 = *v33 & 0xFFFFFFF;
      }
    }
    else if ( v29->u.Byte[0] != 127 )
    {
      goto LABEL_18;
    }
  }
  v34 = *((_DWORD *)a2 + 11);
  *((_DWORD *)a2 + 42) = v28;
  if ( v34 == 59 )
  {
    goto LABEL_39;
  }
  while ( 1 )
  {
    if ( v34 == 17
      && *((_WORD *)off_1C020F010 + 2) == 2
      && IppIsUdpEspPacket(*(PNET_BUFFER *)(*((_QWORD *)a2 + 1) + 8LL)) )
    {
      v36 = (__int64 *)&unk_1C021B6D8;
      v37 = &off_1C021B6B0;
      v38 = &unk_1C021B6D0;
      v39 = (volatile signed __int32 *)&unk_1C021B6D4;
      v40 = off_1C021B6A8;
    }
    else
    {
      v35 = 72LL * v34;
      v36 = (__int64 *)((char *)&Ipv6Global + v35 + 560);
      v37 = (__int64 (__fastcall **)())((char *)&Ipv6Global + v35 + 520);
      v38 = (char *)&Ipv6Global + v35 + 552;
      v39 = (int *)((char *)&Ipv6Global + v35 + 556);
      v40 = (__int64 (__fastcall **)())((char *)&Ipv6Global + v35 + 512);
    }
    if ( !*v40 )
    {
      break;
    }
LABEL_29:
    if ( !*v38 )
    {
      *(_DWORD *)(*((_QWORD *)a2 + 1) + 140LL) = 0;
    }
    if ( *v37 )
    {
      ((void (__fastcall *)(__int128 *, volatile signed __int32 *))*v37)(a2, v39);
    }
    else
    {
      v42 = *v36;
      if ( v42 )
      {
        v58 = 0LL;
        *(_QWORD *)&v58 = *(_QWORD *)(v42 + 32);
        *((_QWORD *)&v58 + 1) = a2;
        v43 = *(void (__fastcall **)(__int128 *, volatile signed __int32 *))(*(_QWORD *)(v42 + 40) + 32LL);
        if ( v43 )
        {
          v43(&v58, v39);
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)a2 + 1) + 140LL) = -1073741250;
        }
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*(_QWORD *)v42
                                         + 72LL * *(unsigned __int16 *)(*(_QWORD *)(v42 + 40) + 4LL)
                                         + 556),
               0xFFFFFFFE) == 3 )
        {
          IppDetachNlClientComplete((PIO_WORKITEM *)v42);
        }
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)a2 + 1) + 140LL) = -1073741250;
      }
    }
    v44 = *((_QWORD *)a2 + 1);
    if ( v44 )
    {
      if ( *(_DWORD *)(v44 + 140) == 261 )
      {
        v34 = *((_DWORD *)a2 + 11);
        if ( v34 != 59 )
        {
          continue;
        }
      }
    }
    goto LABEL_39;
  }
  while ( (*v39 & 1) == 0 )
  {
    v41 = *v39;
    if ( v41 == _InterlockedCompareExchange(v39, v41 + 2, v41) )
    {
      goto LABEL_29;
    }
  }
  v46 = 8;
LABEL_62:
  *(_DWORD *)(v2 + 140) = -1073741250;
  LogIcmpReceiveDrop((__int64)&Ipv6Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), v46, 62, (__int64 *)a2, 0, -536854074);
LABEL_39:
  v45 = *((_QWORD *)a2 + 1);
  if ( v45 )
  {
    if ( *(_DWORD *)(v45 + 140) )
    {
      NetioRetreatNetBuffer(*(_NET_BUFFER **)(v45 + 8), *((_DWORD *)a2 + 12) - v62, 0);
      v47 = v60;
      *a2 = v59;
      v48 = v61;
      a2[1] = v47;
      v49 = v62;
      a2[2] = v48;
      v50 = v63;
      a2[3] = v49;
      v51 = v64;
      a2[4] = v50;
      v52 = v65;
      a2[5] = v51;
      v53 = v66;
      a2[6] = v52;
      v54 = a2 + 8;
      v55 = v67;
      *(v54 - 1) = v53;
      v56 = v68;
      *v54 = v55;
      v57 = v69;
      v54[1] = v56;
      v54[2] = v57;
    }
    else
    {
      NetioDereferenceNetBufferList(v45, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
}
