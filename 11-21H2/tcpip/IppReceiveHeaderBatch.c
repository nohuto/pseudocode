/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C0035A50
 * Callers:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppLbIndicatePackets @ 0x1C003FA5C (IppLbIndicatePackets.c)
 *     IppReassembledReceive @ 0x1C018EBE0 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C00368F0 (IppReceiveHeadersHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00676C4 (IppSendErrorListForDiscardReason.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppValidateHeaderChain @ 0x1C00C82C4 (IppValidateHeaderChain.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C0181740 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0194D50 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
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
  __int64 (__fastcall **v10)(); // rdx
  _BYTE *v11; // rax
  int v12; // r12d
  _QWORD *v13; // rbx
  _QWORD **v14; // rcx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v20; // rcx
  __int64 v21; // r15
  int v22; // edi
  _QWORD *v23; // rax
  __int64 v24; // rsi
  PSLIST_ENTRY v25; // rax
  unsigned int i; // r8d
  __int64 v27; // rcx
  __int64 result; // rax
  __int64 *v29; // rbx
  __int64 v30; // rax
  __int64 *v31; // rdi
  __int64 v32; // rax
  PSLIST_ENTRY v33; // rcx
  __int64 *v34; // rdi
  __int64 *v35; // rax
  _SLIST_ENTRY *Next; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-59h] BYREF
  PSLIST_ENTRY *p_ListEntry; // [rsp+40h] [rbp-51h]
  __int64 v39; // [rsp+48h] [rbp-49h] BYREF
  __int64 v40; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v41; // [rsp+58h] [rbp-39h] BYREF
  _QWORD **v42; // [rsp+60h] [rbp-31h]
  __int64 v43; // [rsp+68h] [rbp-29h] BYREF
  __int64 *v44; // [rsp+70h] [rbp-21h]
  __int64 v45; // [rsp+78h] [rbp-19h] BYREF
  __int64 *v46; // [rsp+80h] [rbp-11h]
  _QWORD v47[2]; // [rsp+88h] [rbp-9h] BYREF
  _WORD *v48; // [rsp+98h] [rbp+7h]
  _BYTE Storage[16]; // [rsp+A0h] [rbp+Fh] BYREF

  v42 = &v41;
  v3 = *a2;
  v44 = &v43;
  v47[1] = v47;
  p_ListEntry = &ListEntry;
  v41 = 0LL;
  v43 = 0LL;
  v47[0] = 0LL;
  ListEntry = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v41, (unsigned int)&v43, (__int64)v47, (__int64)&ListEntry);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = v41;
  if ( v41 )
  {
    while ( 1 )
    {
      v6 = v5[1];
      if ( !v6 || *(_DWORD *)(v6 + 140) != 261 )
        goto LABEL_19;
      if ( (v7 = *((int *)v5 + 11), (_DWORD)v7 == 17)
        && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
        && ((v8 = *(struct _NET_BUFFER **)(v6 + 8),
             v40 = 0LL,
             LODWORD(v39) = 0,
             DataBuffer = NdisGetDataBuffer(v8, 8u, 0LL, 1u, 0),
             (v48 = DataBuffer) == 0LL)
         || DataBuffer[1] == 0x9411)
        && (int)IppDecomposeUdpPacket(v8, Storage, (__int64)&v40, (__int64)&v39) >= 0
        && v48[1] == 0x9411
        && ((unsigned int)v39 < 4 || *(_DWORD *)v40) )
      {
        v10 = off_1C02116F8;
        v11 = &unk_1C0211720;
      }
      else
      {
        v10 = (__int64 (__fastcall **)())(a1 + 512 + 72 * v7);
        v11 = (_BYTE *)(a1 + 552 + 72 * v7);
      }
      if ( !*v11 )
        break;
      ((void (__fastcall *)(_QWORD *))*v10)(v5);
LABEL_20:
      if ( !v5 )
        goto LABEL_21;
    }
    IppValidateHeaderChain(a1, v5);
LABEL_19:
    v5 = (_QWORD *)*v5;
    goto LABEL_20;
  }
LABEL_21:
  v45 = 0LL;
  v46 = &v45;
  v12 = 0;
  while ( 1 )
  {
    v13 = v41;
    if ( !v41 )
      break;
    v14 = &v41;
    v41 = (_QWORD *)*v41;
    *v13 = 0LL;
    if ( v42 != v13 )
      v14 = v42;
    v42 = v14;
    v15 = v13[1];
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 140);
      if ( v16 != 261 && v16 != -1073741250 )
      {
        *(_DWORD *)(v15 + 140) = 0;
        goto LABEL_29;
      }
      *(_DWORD *)(v15 + 140) = 0;
      *((_BYTE *)v13 + 17) = 0;
      if ( (v13[22] & 4) != 0 )
      {
        *(_DWORD *)(v13[1] + 140LL) = -1073741250;
        *v44 = (__int64)v13;
        v44 = v13;
      }
      else
      {
        v17 = v13[26];
        v18 = *(_QWORD *)(v17 + 8);
        if ( *(_DWORD *)(v18 + 432) || *(_DWORD *)(v17 + 24) == 3 && *(_DWORD *)(v18 + 440) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v13, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v20 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v20 + 140) = -1073741250;
            v13[36] = ClonePacketForRaw;
          }
        }
        v21 = v13[1];
        v22 = *((_DWORD *)v13 + 11);
        v23 = (_QWORD *)WfpNblInfoGet(v21);
        if ( v23 )
        {
          if ( v23 != MmBadPointer )
          {
            v24 = v23[3];
            if ( v24 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v23[3])
                && (unsigned __int8)IPSecPacketIsContextRcvPass1(v21) )
              {
                *(_DWORD *)(v24 + 480) = v22;
                v22 = 258;
              }
            }
          }
        }
        if ( v22 != v12 )
        {
          if ( v45 )
            IppProcessDeliverList(a1, v12, (unsigned int)&v45, (unsigned int)&v43, (__int64)v47, (__int64)&ListEntry);
          v12 = v22;
        }
        *((_DWORD *)v13 + 78) = *((_DWORD *)v13 + 12);
        *v46 = (__int64)v13;
        v46 = v13;
      }
    }
    else
    {
LABEL_29:
      *p_ListEntry = (PSLIST_ENTRY)v13;
      p_ListEntry = (PSLIST_ENTRY *)v13;
    }
  }
  if ( v45 )
    IppProcessDeliverList(a1, v12, (unsigned int)&v45, (unsigned int)&v43, (__int64)v47, (__int64)&ListEntry);
  if ( v43 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v43, 0, (__int64)v47, (__int64)&ListEntry);
  v25 = ListEntry;
  for ( i = 0; v25; ++i )
    v25 = v25->Next;
  LODWORD(v25) = HIDWORD(KeGetPcr()[1].LockArray);
  v27 = 3LL * (_QWORD)v25;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 20232) + (v27 << 6) + 24) += i;
  v29 = (__int64 *)v47[0];
  if ( v47[0] )
  {
    do
    {
      v30 = v29[1];
      v31 = (__int64 *)*v29;
      *v29 = 0LL;
      *(_DWORD *)(v30 + 140) = 0;
      IppSendErrorListForDiscardReason(0, a1, (_DWORD)v29, *((_DWORD *)v29 + 74), *((_DWORD *)v29 + 75));
      v32 = v29[1];
      if ( v32 )
        *(_DWORD *)(v32 + 140) = 0;
      result = (__int64)p_ListEntry;
      *p_ListEntry = (PSLIST_ENTRY)v29;
      p_ListEntry = (PSLIST_ENTRY *)v29;
      v29 = v31;
    }
    while ( v31 );
  }
  v33 = ListEntry;
  if ( ListEntry )
  {
    v40 = 0LL;
    v34 = &v40;
    do
    {
      v35 = (__int64 *)*((_QWORD *)&v33->Next + 1);
      Next = v33->Next;
      if ( v35 )
      {
        *v34 = (__int64)v35;
        v34 = v35;
      }
      result = IppFreePacket(v33);
      v33 = Next;
    }
    while ( Next );
    if ( v40 )
      return NetioDereferenceNetBufferListChain(v40, 0LL);
  }
  return result;
}
