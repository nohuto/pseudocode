/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FlpDestroyInterface
 *     FlpLogPacketDiscardWithType
 *     FlpNdisReturnNetBufferListsWrapper
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlpSplitNetBufferListChainByIsolationId
 *     FlpValidateNetBufferListChain
 *     IpFlcReceivePreValidatedPackets
 *     NetioEtwTraceNblOobInfo
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // r15
  _DWORD *v2; // r13
  __int64 v3; // rbx
  int v4; // r14d
  int v5; // esi
  __int64 v6; // r8
  unsigned __int8 v7; // r12
  SLIST_HEADER *Alignment; // rdi
  int v9; // eax
  ULONG v10; // eax
  int v11; // edi
  int v12; // edi
  NET_BUFFER_LIST *v13; // rdx
  __int64 v14; // rcx
  SLIST_HEADER *v15; // rsi
  __int64 *v16; // r15
  _BYTE *DataBuffer; // rax
  __int64 *v18; // rax
  __int64 **v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rax
  char *v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rdx
  ULONG_PTR Signature; // rcx
  void (__fastcall *v26)(__int64, NET_BUFFER_LIST *); // rax
  char v27; // [rsp+40h] [rbp-C0h]
  NET_BUFFER_LIST *v28; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Count; // [rsp+50h] [rbp-B0h] BYREF
  NET_BUFFER_LIST *v30; // [rsp+58h] [rbp-A8h] BYREF
  _NET_BUFFER_LIST *v31; // [rsp+60h] [rbp-A0h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-88h] BYREF
  NET_BUFFER_LIST *v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h]
  _DWORD *v38; // [rsp+A0h] [rbp-60h]
  char Storage[96]; // [rsp+B0h] [rbp-50h] BYREF

  v1 = Parameter[5];
  v2 = (_DWORD *)Parameter[3];
  v3 = *Parameter;
  v4 = *((_DWORD *)Parameter + 8);
  v5 = *((_DWORD *)Parameter + 5);
  v31 = (_NET_BUFFER_LIST *)Parameter[1];
  v38 = v2;
  v37 = v1;
  v28 = 0LL;
  v30 = 0LL;
  Count = 0;
  v32 = 0LL;
  v7 = KeGetCurrentIrql() >= 2u;
  Alignment = (SLIST_HEADER *)v31;
  if ( (unk_1C0222709 & 0x10) != 0 && v31 )
  {
    do
    {
      NetioEtwTraceNblOobInfo(Alignment, 1LL, v6);
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
    }
    while ( Alignment );
  }
  if ( (v4 & 2) != 0 )
  {
    goto LABEL_12;
  }
  v9 = *(_DWORD *)(v3 + 232);
  if ( v9 )
  {
    if ( v9 != 9 )
    {
      goto LABEL_12;
    }
  }
  v10 = FlpValidateNetBufferListChain(v3, v7, &v28, (__int64 *)&v31);
  v5 -= v10;
  v11 = v10;
  if ( !v10 )
  {
    goto LABEL_12;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), v10) )
  {
    *v2 += v11;
    v12 = 0;
    if ( !Fl6tTeredoShuntReadWrite || *(_DWORD *)(v3 + 232) )
    {
      v13 = v28;
    }
    else
    {
      v33 = 0LL;
      v34 = &v33;
      v36 = (__int64 *)&v35;
      v35 = 0LL;
      if ( v28 )
      {
        v16 = (__int64 *)v28;
        do
        {
          v27 = 0;
          DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16[1], 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v18 = v34;
            ++v12;
            v27 = 1;
          }
          else
          {
            v18 = v36;
          }
          *v18 = (__int64)v16;
          v19 = &v36;
          if ( v27 )
          {
            v19 = &v34;
          }
          *v19 = v16;
          v20 = v16;
          v16 = (__int64 *)*v16;
          *v20 = 0LL;
        }
        while ( v16 );
        v1 = v37;
        v2 = v38;
        if ( v12 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)FlTeredoInterface + 14);
            v21 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _QWORD, int, int))(*((_QWORD *)FlTeredoInterface
                                                                                         + 4)
                                                                                       + 432LL))(
                    v3,
                    FlTeredoInterface,
                    v33,
                    0LL,
                    v12,
                    v4);
            v22 = (char *)FlTeredoInterface;
            v23 = v21;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
            {
              FlpDestroyInterface(v22);
            }
            *v36 = v23;
          }
          else
          {
            FlpLogPacketDiscardWithType(0LL, v33, 1, v12, 8, 0, MEMORY[0xA4], -536854519);
            LOBYTE(v24) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v33, v24);
          }
        }
      }
      v13 = v35;
      v28 = v35;
    }
    if ( v13 )
    {
      if ( *(_DWORD *)(v3 + 1380) )
      {
        do
        {
          FlpSplitNetBufferListChainByIsolationId(v3, (_QWORD ***)&v28, v7, &v30, &Count, &v32);
          if ( v32 )
          {
            Signature = v32[3].Signature;
            v26 = *(void (__fastcall **)(__int64, NET_BUFFER_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32)
                                                                                            + 216LL)
                                                                                + 8LL)
                                                                    + 72LL);
            if ( v26 == IpFlcReceivePreValidatedPackets )
            {
              IpFlcReceivePreValidatedPackets(Signature, v30);
            }
            else
            {
              v26(Signature, v30);
            }
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v32[1].Linkage.Blink, Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(v3 + 208),
              (__int64)v30,
              1,
              Count,
              14,
              *(_DWORD *)(v3 + 996),
              *(_DWORD *)(*(_QWORD *)(v3 + 208) + 164LL),
              -536854526);
            NetioDereferenceNetBufferListChain((__int64)v30, v7);
          }
        }
        while ( v28 );
      }
      else
      {
        v14 = *(_QWORD *)(v3 + 224);
        if ( *(void (__fastcall **)(__int64, NET_BUFFER_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL)
                                                                           + 8LL)
                                                               + 72LL) == IpFlcReceivePreValidatedPackets )
        {
          IpFlcReceivePreValidatedPackets(v14, v13);
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL) + 72LL))(v14);
        }
      }
    }
LABEL_12:
    if ( v5 )
    {
      FlpReceiveNonPreValidatedNetBufferListChain(v3, v31, v1, v2, v4);
    }
    return;
  }
  v15 = (SLIST_HEADER *)v28;
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(v3 + 208),
    (__int64)v28,
    1,
    v11,
    8,
    0,
    *(_DWORD *)(*(_QWORD *)(v3 + 208) + 164LL),
    -536854526);
  for ( ; v15; v15 = (SLIST_HEADER *)v15->Alignment )
  {
    if ( v1 )
    {
      NetioUpdateNetBufferListContext((__int64)v15, (__int64)FlpCompleteNdisNetBufferListChain, v3);
    }
    WfpNblInfoClearFlags((__int64)v15, 1LL);
  }
  NetioDereferenceNetBufferListChain((__int64)v28, v7);
  if ( v31 )
  {
    if ( v1 )
    {
      FlpNdisReturnNetBufferListsWrapper(v3, v31, v7);
    }
    else
    {
      NetioDereferenceNetBufferListChain((__int64)v31, v7);
    }
  }
}
