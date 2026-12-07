/*
 * XREFs of ?ndisMDeferredSendPackets@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDISM_SEND_PACKET_STATS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 */

unsigned __int8 __fastcall ndisMDeferredSendPackets(struct _NDIS_FILTER_BLOCK *a1)
{
  unsigned int v2; // r12d
  void (__fastcall *v3)(void *, _NDIS_PACKET **, unsigned int); // r14
  unsigned int v4; // esi
  _NDIS_PACKET **v5; // rbp
  _NDIS_PACKET *Lock; // rdi
  unsigned __int8 *WrapperReserved; // r14
  __int64 v8; // rax
  __int64 v9; // r9
  unsigned int HigherFilter; // eax
  __int64 v11; // rax
  struct _NDIS_STACK_RESERVED *v12; // r15
  __int64 v13; // r13
  unsigned __int8 **v14; // rcx
  __int64 NdisPacketOobOffset; // rax
  unsigned __int64 *v16; // r12
  __int64 v17; // rbp
  unsigned __int64 v18; // rdi
  unsigned int v19; // r14d
  struct _NDIS_STACK_RESERVED *v20; // r15
  __int64 v21; // r13
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  struct _NDIS_STACK_RESERVED *v30; // [rsp+20h] [rbp-D8h] BYREF
  unsigned int v31; // [rsp+28h] [rbp-D0h]
  void (__fastcall *v32)(void *, _NDIS_PACKET **, unsigned int); // [rsp+30h] [rbp-C8h]
  _QWORD v33[16]; // [rsp+40h] [rbp-B8h] BYREF

  v30 = 0LL;
  memset(v33, 0, sizeof(v33));
  v2 = WORD1(a1->NextReturnNetBufferListsContext);
  v3 = *(void (__fastcall **)(void *, _NDIS_PACKET **, unsigned int))&a1[1].PktMonEdgeLower.PacketType;
  v31 = v2;
  v32 = v3;
  if ( (_FILTER_PAUSE_RESTART_CONTEXT **)a1->AsyncOpContext == &a1->AsyncOpContext )
  {
    a1->Lock = 0LL;
  }
  if ( a1->Lock )
  {
    while ( 1 )
    {
      if ( ((__int64)a1->HigherFilter & 0x400000) == 0 )
      {
        return 0;
      }
      v4 = 0;
      v5 = (_NDIS_PACKET **)v33;
      if ( !v2 )
      {
        return 0;
      }
      do
      {
        Lock = (_NDIS_PACKET *)a1->Lock;
        if ( !Lock )
        {
          break;
        }
        NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)a1->Lock, &v30);
        a1->Lock = 0LL;
        WrapperReserved = Lock->WrapperReserved;
        v8 = *(_QWORD *)&Lock->MacReserved[16];
        if ( v8 != v9 )
        {
          a1->Lock = v8 - 64;
        }
        if ( ((HigherFilter = (unsigned int)a1->HigherFilter, (HigherFilter & 0x4000) != 0)
           || (HigherFilter & 0x8800000) != 0 && SLOBYTE(Lock->Private.Flags) >= 0)
          && ndisMLoopbackPacketX((struct _NDIS_MINIPORT_BLOCK *)a1, Lock) )
        {
          v11 = *(_QWORD *)WrapperReserved;
          v12 = v30;
          v13 = *(_QWORD *)v30;
          if ( *(unsigned __int8 **)(*(_QWORD *)WrapperReserved + 8LL) != WrapperReserved
            || (v14 = *(unsigned __int8 ***)&Lock->MacReserved[24], *v14 != WrapperReserved) )
          {
LABEL_46:
            __fastfail(3u);
          }
          *v14 = (unsigned __int8 *)v11;
          *(_QWORD *)(v11 + 8) = v14;
          *(_QWORD *)&Lock->MacReserved[24] = &Lock->MacReserved[16];
          *(_QWORD *)WrapperReserved = WrapperReserved;
          LODWORD(a1->HigherFilter) |= 0x400000u;
          *(_QWORD *)v12 = 1297040178LL;
          a1->NextIndicateReceiveNetBufferListsObject = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
          *((_DWORD *)v12 + 2) = 0;
          if ( (a1[1].Header.Type & 8) != 0
            && *(void **)((char *)&Lock[1].Private.Pool + Lock->Private.NdisPacketOobOffset) )
          {
            ndisFreePaddedMdl(Lock);
          }
          NdisPacketOobOffset = Lock->Private.NdisPacketOobOffset;
          Lock->Private.NdisPacketFlags &= 0xC0u;
          if ( *(_MDL **)((char *)&Lock[1].Private.Head + NdisPacketOobOffset) )
          {
            ndisMSendCompletePacketToNetBufferLists(a1, Lock, 0);
          }
          else
          {
            (*(void (__fastcall **)(__int64, _NDIS_PACKET *))(v13 + 112))(v13, Lock);
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
          a1->NextIndicateReceiveNetBufferListsObject = (_NDIS_OBJECT_HEADER *)KeGetCurrentThread();
        }
        else
        {
          *v5 = Lock;
          ++v4;
          Lock->Private.NdisPacketFlags |= 0x18u;
          *(unsigned int *)((char *)&Lock->Private.Count + Lock->Private.NdisPacketOobOffset) = 0;
          ++v5;
        }
      }
      while ( v4 < v2 );
      if ( !v4 )
      {
        return 0;
      }
      a1->NextIndicateReceiveNetBufferListsObject = 0LL;
      v16 = v33;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
      v32(a1->FilterModuleContext, (_NDIS_PACKET **)v33, v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
      v17 = 0LL;
      a1->NextIndicateReceiveNetBufferListsObject = (_NDIS_OBJECT_HEADER *)KeGetCurrentThread();
      while ( 1 )
      {
        v18 = *v16;
        v19 = *(_DWORD *)(*(unsigned __int16 *)(*v16 + 42) + *v16 + 32);
        *(_BYTE *)(*v16 + 41) &= ~8u;
        if ( v19 == 259 )
        {
          goto LABEL_39;
        }
        if ( v19 == -1073741670 )
        {
          break;
        }
        if ( !v19 )
        {
          NDISM_SEND_PACKET_STATS((struct _NDIS_MINIPORT_BLOCK *)a1, (struct _NDIS_PACKET *)v18);
        }
        NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)v18, &v30);
        v20 = v30;
        v21 = *(_QWORD *)v30;
        if ( (*(_QWORD *)v30 & 0xFFFFFF00LL) != 0x4D4F4300 )
        {
          v22 = (_QWORD *)(v18 + 64);
          v23 = *(_QWORD *)(v18 + 64);
          if ( *(_QWORD *)(v23 + 8) != v18 + 64 )
          {
            goto LABEL_46;
          }
          v24 = *(_QWORD **)(v18 + 72);
          if ( (_QWORD *)*v24 != v22 )
          {
            goto LABEL_46;
          }
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          *(_QWORD *)(v18 + 72) = v18 + 64;
          *v22 = v22;
          LODWORD(a1->HigherFilter) |= 0x400000u;
          *(_QWORD *)v20 = 1297040179LL;
          a1->NextIndicateReceiveNetBufferListsObject = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
          *((_DWORD *)v20 + 2) = 0;
          if ( (a1[1].Header.Type & 8) != 0 && *(_QWORD *)(*(unsigned __int16 *)(v18 + 42) + v18 + 128) )
          {
            ndisFreePaddedMdl((struct _NDIS_PACKET *)v18);
          }
          v25 = *(unsigned __int16 *)(v18 + 42);
          *(_BYTE *)(v18 + 41) &= 0xC0u;
          if ( *(_QWORD *)(v25 + v18 + 112) )
          {
            ndisMSendCompletePacketToNetBufferLists(a1, (struct _NDIS_PACKET *)v18, v19);
          }
          else
          {
            (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(v21 + 112))(v21, v18, v19);
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
          a1->NextIndicateReceiveNetBufferListsObject = (_NDIS_OBJECT_HEADER *)KeGetCurrentThread();
        }
LABEL_39:
        v17 = (unsigned int)(v17 + 1);
        ++v16;
        if ( (unsigned int)v17 >= v4 )
        {
          goto LABEL_44;
        }
      }
      LODWORD(a1->HigherFilter) &= ~0x400000u;
      a1->Lock = v18;
      if ( (unsigned int)v17 < v4 )
      {
        v26 = &v33[v17];
        v27 = v4 - (unsigned int)v17;
        do
        {
          v28 = *v26++;
          *(_BYTE *)(v28 + 41) &= ~0x10u;
          --v27;
        }
        while ( v27 );
      }
LABEL_44:
      if ( !a1->Lock )
      {
        return 0;
      }
      v2 = v31;
    }
  }
  return 0;
}
