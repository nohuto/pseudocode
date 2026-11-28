/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C0042BA0
 * Callers:
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppLbIndicatePackets @ 0x1C00474A4 (IppLbIndicatePackets.c)
 *     IppReassembledReceive @ 0x1C019CCA0 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0040860 (IppSendErrorListForDiscardReason.c)
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C00439F0 (IppReceiveHeadersHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C004708C (IppCreateClonePacketForRaw.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IppValidateHeaderChain @ 0x1C00D3CFC (IppValidateHeaderChain.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C0190090 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01A2BB8 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02576D8 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  struct _NET_BUFFER *v8; // rsi
  _WORD *DataBuffer; // rax
  bool v10; // cl
  __int64 (__fastcall **v11)(); // rdx
  _BYTE *v12; // rax
  int v13; // r12d
  _QWORD *v14; // rbx
  _QWORD **v15; // rcx
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v21; // rcx
  __int64 v22; // r14
  int v23; // edi
  _QWORD *v24; // rax
  __int64 v25; // rsi
  _QWORD *v26; // rax
  unsigned int v27; // r8d
  __int64 v28; // rcx
  __int64 result; // rax
  __int64 *v30; // rbx
  __int64 v31; // rax
  __int64 *v32; // rdi
  __int64 v33; // rax
  _QWORD *v34; // rcx
  __int64 *v35; // rdi
  __int64 *v36; // rax
  _QWORD *v37; // rbx
  PVOID Entry; // [rsp+38h] [rbp-59h] BYREF
  PVOID *p_Entry; // [rsp+40h] [rbp-51h]
  __int64 v40; // [rsp+48h] [rbp-49h] BYREF
  __int64 v41; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v42; // [rsp+58h] [rbp-39h] BYREF
  _QWORD **v43; // [rsp+60h] [rbp-31h]
  __int64 v44; // [rsp+68h] [rbp-29h] BYREF
  __int64 *v45; // [rsp+70h] [rbp-21h]
  __int64 v46; // [rsp+78h] [rbp-19h] BYREF
  __int64 *v47; // [rsp+80h] [rbp-11h]
  _QWORD v48[2]; // [rsp+88h] [rbp-9h] BYREF
  _WORD *v49; // [rsp+98h] [rbp+7h]
  _BYTE Storage[16]; // [rsp+A0h] [rbp+Fh] BYREF

  v43 = &v42;
  v3 = *a2;
  v45 = &v44;
  v48[1] = v48;
  p_Entry = &Entry;
  v42 = 0LL;
  v44 = 0LL;
  v48[0] = 0LL;
  Entry = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v42, (unsigned int)&v44, (__int64)v48, (__int64)&Entry);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = v42;
  if ( v42 )
  {
    while ( 1 )
    {
      v6 = v5[1];
      if ( !v6 || *(_DWORD *)(v6 + 140) != 261 )
        goto LABEL_20;
      v7 = *((int *)v5 + 11);
      if ( (_DWORD)v7 != 17 )
        goto LABEL_16;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) != 2 )
        goto LABEL_16;
      v8 = *(struct _NET_BUFFER **)(v6 + 8);
      v41 = 0LL;
      LODWORD(v40) = 0;
      DataBuffer = NdisGetDataBuffer(v8, 8u, 0LL, 1u, 0);
      v49 = DataBuffer;
      if ( DataBuffer )
      {
        if ( DataBuffer[1] != 0x9411 )
          goto LABEL_16;
      }
      if ( (int)IppDecomposeUdpPacket(v8, Storage, (__int64)&v41, (__int64)&v40) < 0 )
        goto LABEL_16;
      v10 = 1;
      if ( v49[1] != 0x9411 )
        goto LABEL_16;
      if ( (unsigned int)v40 >= 4 )
        v10 = *(_DWORD *)v41 != 0;
      if ( v10 )
      {
        v11 = off_1C021B6A8;
        v12 = &unk_1C021B6D0;
      }
      else
      {
LABEL_16:
        v11 = (__int64 (__fastcall **)())(a1 + 512 + 72 * v7);
        v12 = (_BYTE *)(a1 + 552 + 72 * v7);
      }
      if ( !*v12 )
        break;
      ((void (__fastcall *)(_QWORD *))*v11)(v5);
LABEL_21:
      if ( !v5 )
        goto LABEL_22;
    }
    IppValidateHeaderChain(a1, v5);
LABEL_20:
    v5 = (_QWORD *)*v5;
    goto LABEL_21;
  }
LABEL_22:
  v46 = 0LL;
  v47 = &v46;
  v13 = 0;
  while ( 1 )
  {
    v14 = v42;
    if ( !v42 )
      break;
    v15 = &v42;
    v42 = (_QWORD *)*v42;
    *v14 = 0LL;
    if ( v43 != v14 )
      v15 = v43;
    v43 = v15;
    v16 = v14[1];
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 140);
      if ( v17 != 261 && v17 != -1073741250 )
      {
        *(_DWORD *)(v16 + 140) = 0;
        goto LABEL_30;
      }
      *(_DWORD *)(v16 + 140) = 0;
      *((_BYTE *)v14 + 17) = 0;
      if ( (v14[22] & 4) != 0 )
      {
        *(_DWORD *)(v14[1] + 140LL) = -1073741250;
        *v45 = (__int64)v14;
        v45 = v14;
      }
      else
      {
        v18 = v14[26];
        v19 = *(_QWORD *)(v18 + 8);
        if ( *(_DWORD *)(v19 + 432) || *(_DWORD *)(v18 + 24) == 3 && *(_DWORD *)(v19 + 440) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v14, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v21 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v21 + 140) = -1073741250;
            v14[36] = ClonePacketForRaw;
          }
        }
        v22 = v14[1];
        v23 = *((_DWORD *)v14 + 11);
        v24 = (_QWORD *)WfpNblInfoGet(v22);
        if ( v24 )
        {
          if ( v24 != MmBadPointer )
          {
            v25 = v24[3];
            if ( v25 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v24[3])
                && (unsigned __int8)IPSecPacketIsContextRcvPass1(v22) )
              {
                *(_DWORD *)(v25 + 480) = v23;
                v23 = 258;
              }
            }
          }
        }
        if ( v23 != v13 )
        {
          if ( v46 )
            IppProcessDeliverList(a1, v13, (unsigned int)&v46, (unsigned int)&v44, (__int64)v48, (__int64)&Entry);
          v13 = v23;
        }
        *((_DWORD *)v14 + 78) = *((_DWORD *)v14 + 12);
        *v47 = (__int64)v14;
        v47 = v14;
      }
    }
    else
    {
LABEL_30:
      *p_Entry = v14;
      p_Entry = (PVOID *)v14;
    }
  }
  if ( v46 )
    IppProcessDeliverList(a1, v13, (unsigned int)&v46, (unsigned int)&v44, (__int64)v48, (__int64)&Entry);
  if ( v44 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v44, 0, (__int64)v48, (__int64)&Entry);
  v26 = Entry;
  v27 = 0;
  if ( Entry )
  {
    do
    {
      v26 = (_QWORD *)*v26;
      ++v27;
    }
    while ( v26 );
  }
  LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
  v28 = 3LL * (_QWORD)v26;
  result = v27;
  *(_QWORD *)(*(_QWORD *)(a1 + 20232) + (v28 << 6) + 24) += v27;
  v30 = (__int64 *)v48[0];
  if ( v48[0] )
  {
    do
    {
      v31 = v30[1];
      v32 = (__int64 *)*v30;
      *v30 = 0LL;
      *(_DWORD *)(v31 + 140) = 0;
      IppSendErrorListForDiscardReason(0, (int *)a1, v30, *((_DWORD *)v30 + 74), *((_DWORD *)v30 + 75));
      v33 = v30[1];
      if ( v33 )
        *(_DWORD *)(v33 + 140) = 0;
      result = (__int64)p_Entry;
      *p_Entry = v30;
      p_Entry = (PVOID *)v30;
      v30 = v32;
    }
    while ( v32 );
  }
  v34 = Entry;
  if ( Entry )
  {
    v41 = 0LL;
    v35 = &v41;
    do
    {
      v36 = (__int64 *)v34[1];
      v37 = (_QWORD *)*v34;
      if ( v36 )
      {
        *v35 = (__int64)v36;
        v35 = v36;
      }
      result = IppFreePacket(v34);
      v34 = v37;
    }
    while ( v37 );
    if ( v41 )
      return NetioDereferenceNetBufferListChain(v41, 0LL);
  }
  return result;
}
