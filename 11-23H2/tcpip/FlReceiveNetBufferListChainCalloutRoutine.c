/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C005A950
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01C39E0 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpValidateNetBufferListChain @ 0x1C005AAF0 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C005B330 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00A3EC0 (FlpLogPacketDiscardWithType.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C00ADCD0 (IpFlcReceivePreValidatedPackets.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C00E0D00 (NetioEtwTraceNblOobInfo.c)
 *     FlpDestroyInterface @ 0x1C01BC7E8 (FlpDestroyInterface.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01BFCD4 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BFD50 (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // r15
  _DWORD *v2; // r13
  __int64 v3; // rbx
  int v4; // r14d
  int v5; // esi
  bool v6; // r12
  _QWORD *v7; // rdi
  int v8; // eax
  ULONG v9; // eax
  ULONG v10; // edi
  int v11; // edi
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  __int64 v15; // r8
  __int64 *v16; // r15
  _BYTE *DataBuffer; // rax
  __int64 *v18; // rax
  __int64 **v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rax
  PVOID v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  void (__fastcall *v26)(__int64, __int64); // rax
  char v27; // [rsp+40h] [rbp-C0h]
  _QWORD *v28; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Count; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h]
  _DWORD *v38; // [rsp+A0h] [rbp-60h]
  char Storage[96]; // [rsp+B0h] [rbp-50h] BYREF

  v1 = Parameter[5];
  v2 = (_DWORD *)Parameter[3];
  v3 = *Parameter;
  v4 = *((_DWORD *)Parameter + 8);
  v5 = *((_DWORD *)Parameter + 5);
  v31 = (_QWORD *)Parameter[1];
  v38 = v2;
  v37 = v1;
  v28 = 0LL;
  v30 = 0LL;
  Count = 0;
  v32 = 0LL;
  v6 = KeGetCurrentIrql() >= 2u;
  v7 = v31;
  if ( (byte_1C0222709 & 0x10) != 0 && v31 )
  {
    do
    {
      NetioEtwTraceNblOobInfo(v7, 1LL);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
  if ( (v4 & 2) != 0 )
    goto LABEL_12;
  v8 = *(_DWORD *)(v3 + 232);
  if ( v8 )
  {
    if ( v8 != 9 )
      goto LABEL_12;
  }
  v9 = FlpValidateNetBufferListChain(v3, v6, &v28, &v31);
  v5 -= v9;
  v10 = v9;
  if ( !v9 )
    goto LABEL_12;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), v9) )
  {
    *v2 += v10;
    v11 = 0;
    if ( !Fl6tTeredoShuntReadWrite || *(_DWORD *)(v3 + 232) )
    {
      v12 = v28;
    }
    else
    {
      v33 = 0LL;
      v34 = &v33;
      v36 = (__int64 *)&v35;
      v35 = 0LL;
      if ( v28 )
      {
        v16 = v28;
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
            ++v11;
            v27 = 1;
          }
          else
          {
            v18 = v36;
          }
          *v18 = (__int64)v16;
          v19 = &v36;
          if ( v27 )
            v19 = &v34;
          *v19 = v16;
          v20 = v16;
          v16 = (__int64 *)*v16;
          *v20 = 0LL;
        }
        while ( v16 );
        LODWORD(v1) = v37;
        LODWORD(v2) = (_DWORD)v38;
        if ( v11 )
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
                    v11,
                    v4);
            v22 = FlTeredoInterface;
            v23 = v21;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v22);
            *v36 = v23;
          }
          else
          {
            FlpLogPacketDiscardWithType(0, v33, 1, v11, 8, 0, MEMORY[0xA4], -536854519);
            LOBYTE(v24) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v33, v24);
          }
        }
      }
      v12 = v35;
      v28 = v35;
    }
    if ( v12 )
    {
      if ( *(_DWORD *)(v3 + 1380) )
      {
        do
        {
          FlpSplitNetBufferListChainByIsolationId(
            v3,
            (unsigned int)&v28,
            v6,
            (unsigned int)&v30,
            (__int64)&Count,
            (__int64)&v32);
          if ( v32 )
          {
            v25 = *(_QWORD *)(v32 + 88);
            v26 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL)
                                                          + 72LL);
            if ( (char *)v26 == (char *)IpFlcReceivePreValidatedPackets )
              IpFlcReceivePreValidatedPackets(v25, v30);
            else
              v26(v25, v30);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v32 + 32), Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(v3 + 208),
              v30,
              1,
              Count,
              14,
              *(_DWORD *)(v3 + 996),
              *(_DWORD *)(*(_QWORD *)(v3 + 208) + 164LL),
              -536854526);
            NetioDereferenceNetBufferListChain(v30, v6);
          }
        }
        while ( v28 );
      }
      else
      {
        v13 = *(_QWORD *)(v3 + 224);
        if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL)
                                                      + 72LL) == IpFlcReceivePreValidatedPackets )
          IpFlcReceivePreValidatedPackets(v13, v12);
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL) + 72LL))(v13);
      }
    }
LABEL_12:
    if ( v5 )
      FlpReceiveNonPreValidatedNetBufferListChain(v3, (_DWORD)v31, v1, (_DWORD)v2, v4);
    return;
  }
  v14 = v28;
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(v3 + 208),
    (_DWORD)v28,
    1,
    v10,
    8,
    0,
    *(_DWORD *)(*(_QWORD *)(v3 + 208) + 164LL),
    -536854526);
  for ( ; v14; v14 = (_QWORD *)*v14 )
  {
    if ( v1 )
      NetioUpdateNetBufferListContext(v14, FlpCompleteNdisNetBufferListChain, v3);
    WfpNblInfoClearFlags(v14, 1LL, v15);
  }
  NetioDereferenceNetBufferListChain(v28, v6);
  if ( v31 )
  {
    if ( v1 )
      FlpNdisReturnNetBufferListsWrapper(v3, v31, v6);
    else
      NetioDereferenceNetBufferListChain(v31, v6);
  }
}
