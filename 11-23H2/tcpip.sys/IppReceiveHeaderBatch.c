/*
 * XREFs of IppReceiveHeaderBatch
 * Callers:
 *     IppLbIndicatePackets
 *     IppReassembledReceive
 *     IppReceivePackets
 *     Ipv4pReassembleDatagram
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pReassembleDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppCreateClonePacketForRaw
 *     IppDecomposeUdpPacket
 *     IppFreePacket
 *     IppProcessDeliverList
 *     IppReceiveHeadersHelper
 *     IppSendErrorListForDiscardReason
 *     IppValidateHeaderChain
 *     IPSecIsInboundContextTunnel
 *     IPSecPacketIsContextRcvPass1
 */

void __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  _NET_BUFFER *v8; // rsi
  _WORD *DataBuffer; // rax
  __int64 v10; // r8
  bool v11; // cl
  __int64 (__fastcall **v12)(); // rdx
  _BYTE *v13; // rax
  int v14; // r12d
  __int64 v15; // rbx
  _QWORD **v16; // rcx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *ClonePacketForRaw; // rax
  __int64 v22; // rcx
  __int64 v23; // r14
  int v24; // edi
  _QWORD *v25; // rax
  __int64 v26; // rsi
  _QWORD *v27; // rax
  unsigned int v28; // r8d
  __int64 *v29; // rbx
  __int64 v30; // rax
  __int64 *v31; // rdi
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 *v34; // rdi
  __int64 *v35; // rax
  _QWORD *v36; // rbx
  PVOID Entry; // [rsp+38h] [rbp-59h] BYREF
  PVOID *p_Entry; // [rsp+40h] [rbp-51h]
  __int64 v39; // [rsp+48h] [rbp-49h] BYREF
  __int64 v40; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v41; // [rsp+58h] [rbp-39h] BYREF
  _QWORD **v42; // [rsp+60h] [rbp-31h]
  __int64 v43; // [rsp+68h] [rbp-29h] BYREF
  __int64 *v44; // [rsp+70h] [rbp-21h]
  __int64 v45; // [rsp+78h] [rbp-19h] BYREF
  __int64 *v46; // [rsp+80h] [rbp-11h]
  _QWORD v47[2]; // [rsp+88h] [rbp-9h] BYREF
  _WORD *v48; // [rsp+98h] [rbp+7h] BYREF
  char Storage[16]; // [rsp+A0h] [rbp+Fh] BYREF

  v42 = &v41;
  v3 = *a2;
  v44 = &v43;
  v47[1] = v47;
  p_Entry = &Entry;
  v41 = 0LL;
  v43 = 0LL;
  v47[0] = 0LL;
  Entry = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((__int64)v3, a1, (__int64)&v41, (__int64)&v43, (__int64)v47, (__int64)&Entry);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = (__int64)v41;
  if ( v41 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(v5 + 8);
      if ( !v6 || *(_DWORD *)(v6 + 140) != 261 )
      {
        goto LABEL_20;
      }
      v7 = *(int *)(v5 + 44);
      if ( (_DWORD)v7 != 17 )
      {
        goto LABEL_16;
      }
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) != 2 )
      {
        goto LABEL_16;
      }
      v8 = *(_NET_BUFFER **)(v6 + 8);
      v40 = 0LL;
      LODWORD(v39) = 0;
      DataBuffer = NdisGetDataBuffer(v8, 8u, 0LL, 1u, 0);
      v48 = DataBuffer;
      if ( DataBuffer )
      {
        if ( DataBuffer[1] != 0x9411 )
        {
          goto LABEL_16;
        }
      }
      if ( (int)IppDecomposeUdpPacket(v8, Storage, v10, &v48, &v40, (ULONG *)&v39) < 0 )
      {
        goto LABEL_16;
      }
      v11 = 1;
      if ( v48[1] != 0x9411 )
      {
        goto LABEL_16;
      }
      if ( (unsigned int)v39 >= 4 )
      {
        v11 = *(_DWORD *)v40 != 0;
      }
      if ( v11 )
      {
        v12 = off_1C021B6A8;
        v13 = &unk_1C021B6D0;
      }
      else
      {
LABEL_16:
        v12 = (__int64 (__fastcall **)())(a1 + 512 + 72 * v7);
        v13 = (_BYTE *)(a1 + 552 + 72 * v7);
      }
      if ( !*v13 )
      {
        break;
      }
      ((void (__fastcall *)(__int64))*v12)(v5);
LABEL_21:
      if ( !v5 )
      {
        goto LABEL_22;
      }
    }
    IppValidateHeaderChain((int *)a1, v5);
LABEL_20:
    v5 = *(_QWORD *)v5;
    goto LABEL_21;
  }
LABEL_22:
  v45 = 0LL;
  v46 = &v45;
  v14 = 0;
  while ( 1 )
  {
    v15 = (__int64)v41;
    if ( !v41 )
    {
      break;
    }
    v16 = &v41;
    v41 = (_QWORD *)*v41;
    *(_QWORD *)v15 = 0LL;
    if ( v42 != (_QWORD **)v15 )
    {
      v16 = v42;
    }
    v42 = v16;
    v17 = *(_QWORD *)(v15 + 8);
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 140);
      if ( v18 != 261 && v18 != -1073741250 )
      {
        *(_DWORD *)(v17 + 140) = 0;
        goto LABEL_30;
      }
      *(_DWORD *)(v17 + 140) = 0;
      *(_BYTE *)(v15 + 17) = 0;
      if ( (*(_BYTE *)(v15 + 176) & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v15 + 8) + 140LL) = -1073741250;
        *v44 = v15;
        v44 = (__int64 *)v15;
      }
      else
      {
        v19 = *(_QWORD *)(v15 + 208);
        v20 = *(_QWORD *)(v19 + 8);
        if ( *(_DWORD *)(v20 + 432) || *(_DWORD *)(v19 + 24) == 3 && *(_DWORD *)(v20 + 440) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v15, a1, 0);
          if ( ClonePacketForRaw )
          {
            v22 = ClonePacketForRaw[1];
            *((_BYTE *)ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v22 + 140) = -1073741250;
            *(_QWORD *)(v15 + 288) = ClonePacketForRaw;
          }
        }
        v23 = *(_QWORD *)(v15 + 8);
        v24 = *(_DWORD *)(v15 + 44);
        v25 = (_QWORD *)WfpNblInfoGet(v23);
        if ( v25 )
        {
          if ( v25 != MmBadPointer )
          {
            v26 = v25[3];
            if ( v26 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v25[3]) && IPSecPacketIsContextRcvPass1(v23) )
              {
                *(_DWORD *)(v26 + 480) = v24;
                v24 = 258;
              }
            }
          }
        }
        if ( v24 != v14 )
        {
          if ( v45 )
          {
            IppProcessDeliverList(a1, v14, (__int64)&v45, (__int64)&v43, (__int64)v47, (__int64)&Entry);
          }
          v14 = v24;
        }
        *(_DWORD *)(v15 + 312) = *(_DWORD *)(v15 + 48);
        *v46 = v15;
        v46 = (__int64 *)v15;
      }
    }
    else
    {
LABEL_30:
      *p_Entry = (PVOID)v15;
      p_Entry = (PVOID *)v15;
    }
  }
  if ( v45 )
  {
    IppProcessDeliverList(a1, v14, (__int64)&v45, (__int64)&v43, (__int64)v47, (__int64)&Entry);
  }
  if ( v43 )
  {
    IppProcessDeliverList(a1, 257, (__int64)&v43, 0LL, (__int64)v47, (__int64)&Entry);
  }
  v27 = Entry;
  v28 = 0;
  if ( Entry )
  {
    do
    {
      v27 = (_QWORD *)*v27;
      ++v28;
    }
    while ( v27 );
  }
  LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(a1 + 20232) + 192LL * (_QWORD)v27 + 24) += v28;
  v29 = (__int64 *)v47[0];
  if ( v47[0] )
  {
    do
    {
      v30 = v29[1];
      v31 = (__int64 *)*v29;
      *v29 = 0LL;
      *(_DWORD *)(v30 + 140) = 0;
      IppSendErrorListForDiscardReason(0, (int *)a1, v29, *((_DWORD *)v29 + 74), *((_DWORD *)v29 + 75));
      v32 = v29[1];
      if ( v32 )
      {
        *(_DWORD *)(v32 + 140) = 0;
      }
      *p_Entry = v29;
      p_Entry = (PVOID *)v29;
      v29 = v31;
    }
    while ( v31 );
  }
  v33 = Entry;
  if ( Entry )
  {
    v40 = 0LL;
    v34 = &v40;
    do
    {
      v35 = (__int64 *)v33[1];
      v36 = (_QWORD *)*v33;
      if ( v35 )
      {
        *v34 = (__int64)v35;
        v34 = v35;
      }
      IppFreePacket((__int64)v33);
      v33 = v36;
    }
    while ( v36 );
    if ( v40 )
    {
      NetioDereferenceNetBufferListChain(v40, 0LL);
    }
  }
}
