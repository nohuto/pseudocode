/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01B8110 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpValidateNetBufferListChain @ 0x1C006DA30 (FlpValidateNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006F890 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C0184830 (NetioEtwTraceNblOobInfo.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01B43F8 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01B4474 (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rdi
  _DWORD *v2; // r14
  __int64 v3; // rbx
  int v4; // r13d
  int v5; // esi
  bool v6; // r12
  _QWORD *v7; // r15
  int v8; // eax
  ULONG v9; // eax
  ULONG v10; // edi
  int v11; // edi
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64); // rax
  _QWORD *v15; // rsi
  __int64 *v16; // r15
  _BYTE *DataBuffer; // rax
  __int64 *v18; // rax
  __int64 **v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rax
  PVOID v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rcx
  void (__fastcall *v27)(__int64, __int64); // rax
  bool v28; // [rsp+40h] [rbp-C0h]
  char v29; // [rsp+40h] [rbp-C0h]
  _QWORD *v30; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Count; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v36; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v37; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v40; // [rsp+98h] [rbp-68h]
  char Storage[96]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = Parameter[5];
  v2 = (_DWORD *)Parameter[3];
  v3 = *Parameter;
  v4 = *((_DWORD *)Parameter + 8);
  v5 = *((_DWORD *)Parameter + 5);
  v34 = (_QWORD *)Parameter[1];
  v40 = v2;
  v32 = v1;
  v30 = 0LL;
  v33 = 0LL;
  Count = 0;
  v28 = v1 == 0;
  v39 = 0LL;
  v6 = KeGetCurrentIrql() >= 2u;
  v7 = v34;
  if ( (byte_1C0219089 & 0x10) != 0 && v34 )
  {
    do
    {
      NetioEtwTraceNblOobInfo(v7, 1LL);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
  if ( (v4 & 2) != 0 )
    goto LABEL_13;
  v8 = *(_DWORD *)(v3 + 224);
  if ( v8 )
  {
    if ( v8 != 9 )
      goto LABEL_13;
  }
  v9 = FlpValidateNetBufferListChain(v3, v6, &v30, &v34);
  v5 -= v9;
  v10 = v9;
  if ( !v9 )
  {
LABEL_12:
    LODWORD(v1) = v32;
LABEL_13:
    if ( v5 )
      FlpReceiveNonPreValidatedNetBufferListChain(v3, (_DWORD)v34, v1, (_DWORD)v2, v4);
    return;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 72), v9) )
  {
    *v2 += v10;
    v11 = 0;
    if ( !Fl6tTeredoShuntReadWrite || *(_DWORD *)(v3 + 224) )
    {
      v12 = v30;
    }
    else
    {
      v16 = v30;
      v36 = &v35;
      v38 = (__int64 *)&v37;
      v35 = 0LL;
      v37 = 0LL;
      if ( v30 )
      {
        do
        {
          v29 = 0;
          DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16[1], 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v18 = v36;
            ++v11;
            v29 = 1;
          }
          else
          {
            v18 = v38;
          }
          *v18 = (__int64)v16;
          v19 = &v38;
          if ( v29 )
            v19 = &v36;
          *v19 = v16;
          v20 = v16;
          v16 = (__int64 *)*v16;
          *v20 = 0LL;
        }
        while ( v16 );
        LODWORD(v2) = (_DWORD)v40;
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
                    v35,
                    0LL,
                    v11,
                    v4);
            v22 = FlTeredoInterface;
            v23 = v21;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v22);
            *v38 = v23;
          }
          else
          {
            FlpLogPacketDiscardWithType(0, v35, 1, v11, 8, 0, MEMORY[0xA0], -536854519);
            LOBYTE(v24) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v35, v24);
          }
        }
      }
      v12 = v37;
      v30 = v37;
    }
    if ( v12 )
    {
      if ( *(_DWORD *)(v3 + 1372) )
      {
        do
        {
          FlpSplitNetBufferListChainByIsolationId(
            v3,
            (unsigned int)&v30,
            v6,
            (unsigned int)&v33,
            (__int64)&Count,
            (__int64)&v39);
          v25 = v39;
          if ( v39 )
          {
            v26 = *(_QWORD *)(v39 + 88);
            v27 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL)
                                                          + 72LL);
            if ( (char *)v27 == (char *)IpFlcReceivePreValidatedPackets )
              IpFlcReceivePreValidatedPackets(v26, v33);
            else
              v27(v26, v33);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v25 + 32), Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(v3 + 200),
              v33,
              1,
              Count,
              14,
              *(_DWORD *)(v3 + 988),
              *(_DWORD *)(*(_QWORD *)(v3 + 200) + 160LL),
              -536854526);
            NetioDereferenceNetBufferListChain(v33, v6);
          }
        }
        while ( v30 );
      }
      else
      {
        v13 = *(_QWORD *)(v3 + 216);
        v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL) + 72LL);
        if ( (char *)v14 == (char *)IpFlcReceivePreValidatedPackets )
          IpFlcReceivePreValidatedPackets(v13, v12);
        else
          v14(v13);
      }
    }
    goto LABEL_12;
  }
  v15 = v30;
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(v3 + 200),
    (_DWORD)v30,
    1,
    v10,
    8,
    0,
    *(_DWORD *)(*(_QWORD *)(v3 + 200) + 160LL),
    -536854526);
  for ( ; v15; v15 = (_QWORD *)*v15 )
  {
    if ( !v28 )
      NetioUpdateNetBufferListContext(v15, FlpCompleteNdisNetBufferListChain, v3);
    WfpNblInfoClearFlags(v15, 1LL);
  }
  NetioDereferenceNetBufferListChain(v30, v6);
  if ( v34 )
  {
    if ( v28 )
      NetioDereferenceNetBufferListChain(v34, v6);
    else
      FlpNdisReturnNetBufferListsWrapper(v3, v34, v6);
  }
}
