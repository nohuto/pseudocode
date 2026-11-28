/*
 * XREFs of FlStatus @ 0x1C00A5780
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedNdisRequest @ 0x1C0092518 (FlpSerializedNdisRequest.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C00A4190 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00A5A48 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetFirstClientInterface @ 0x1C00A5AD8 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C00A5B60 (FlpGetNextClientInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01B0F9C (FlpDestroyClientInterface.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01B1AD8 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01B1D18 (FlpPreProcessWakePacketIndication.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C01B3314 (FlpValidateTaskOffloadCapabilityChange.c)
 *     McTemplateK0qqxq_EtwWriteTransfer @ 0x1C01B349C (McTemplateK0qqxq_EtwWriteTransfer.c)
 *     McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer @ 0x1C01B3544 (McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer.c)
 */

void __fastcall FlStatus(char *Context, __int64 a2)
{
  int v4; // esi
  int v5; // ebx
  char *v6; // r13
  unsigned int v7; // r12d
  unsigned int v8; // r14d
  __int64 v9; // r8
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int v15; // esi
  int v16; // edx
  int v17; // ecx
  __int64 j; // rax
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  _DWORD *v24; // rax
  char *v25; // rsi
  __int64 v26; // r15
  int v27; // eax
  char *v28; // rsi
  unsigned __int16 *v29; // rsi
  char v30; // al
  size_t v31; // r8
  __int16 v32; // ax
  char v33; // cl
  __int64 v34; // rdx
  __int64 i; // rax
  __int64 v36; // rbx
  int v37; // [rsp+28h] [rbp-D8h]
  int v38; // [rsp+70h] [rbp-90h]
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  int v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  int v42; // [rsp+90h] [rbp-70h]
  char v43; // [rsp+94h] [rbp-6Ch]
  __int16 v44; // [rsp+95h] [rbp-6Bh]
  char v45; // [rsp+97h] [rbp-69h]
  char *v46; // [rsp+98h] [rbp-68h]
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  int v48; // [rsp+A8h] [rbp-58h]
  char v49; // [rsp+ACh] [rbp-54h]
  __int16 v50; // [rsp+ADh] [rbp-53h]
  char v51; // [rsp+AFh] [rbp-51h]
  char *v52; // [rsp+B0h] [rbp-50h]
  _OWORD v53[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-28h]
  _BYTE v55[64]; // [rsp+E0h] [rbp-20h] BYREF

  memset(v55, 0, sizeof(v55));
  v4 = *(_DWORD *)(a2 + 20);
  v5 = 0;
  v38 = 0;
  Src = 0LL;
  v40 = 0;
  v6 = 0LL;
  v7 = 9;
  v54 = 0LL;
  v8 = 0;
  memset(v53, 0, sizeof(v53));
  if ( !(unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &Src) )
    return;
  if ( byte_1C0219088 < 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_STATUS_INDICATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 236),
      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
      v4);
  if ( v4 > 1073807395 )
  {
    v10 = v4 - 1073807398;
    if ( v10 )
    {
      v11 = v10 - 65504;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 121;
          if ( v13 )
          {
            v14 = v13 - 65489;
            if ( v14 )
            {
              v15 = v14 - 2;
              if ( v15 )
              {
                if ( v15 != 2 )
                  return;
                v24 = *(_DWORD **)(a2 + 48);
                if ( v24[2] != 1 )
                  goto LABEL_30;
                if ( v24[4] < 0x9Cu )
                  goto LABEL_30;
                v25 = (char *)v24 + (unsigned int)v24[3];
                v26 = FlpPreProcessWakePacketIndication(Context, v25, v55);
                if ( !v26 )
                  goto LABEL_30;
                if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
                {
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                                                          + 128LL))(
                    *((_QWORD *)Context + 26),
                    1LL,
                    v26,
                    368LL,
                    v55,
                    64);
                  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
                }
                FlpPostProcessWakePacketIndication(Context, v26, v25, v55);
                goto LABEL_17;
              }
              if ( *((_DWORD *)Context + 180) != *((_DWORD *)Src + 2)
                || *((_DWORD *)Context + 185) != *((_DWORD *)Src + 7) )
              {
                v27 = FlpSerializedNdisRequest(
                        (KSPIN_LOCK *)Context,
                        (_SLIST_ENTRY *)FlpSerializedWolCapabilitiesUpdateWorker,
                        v9,
                        0LL,
                        (__int64)Src,
                        0LL);
                if ( v27 < 0 )
                {
                  if ( (byte_1C0219082 & 4) != 0 )
                    McTemplateK0qqqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                      *((_DWORD *)Context + 236),
                      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
                      2,
                      v27);
                  goto LABEL_30;
                }
                goto LABEL_59;
              }
LABEL_17:
              if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
              {
                if ( v7 != 9 )
                  (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                                 + 216LL)
                                                                                     + 8LL)
                                                                         + 112LL))(
                    *((_QWORD *)Context + 26),
                    v7,
                    v6,
                    v8);
                if ( v5 )
                {
                  v41 = *((_QWORD *)Context + 26);
                  v43 = 0;
                  v44 = 0;
                  v45 = 0;
                  v46 = Context + 984;
                  v42 = v5;
                  for ( i = FlpGetFirstClientInterface(Context, v53); ; i = FlpGetNextClientInterface(Context, v53) )
                  {
                    v36 = i;
                    if ( !i )
                      break;
                    v41 = *(_QWORD *)(i + 80);
                    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
                    {
                      (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                        + 24LL))(&v41);
                      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v36 + 32), 1u);
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 24), 0xFFFFFFFF) == 1 )
                      FlpDestroyClientInterface((PVOID)v36);
                  }
                }
                if ( v38 )
                {
                  v47 = *((_QWORD *)Context + 27);
                  v49 = 0;
                  v50 = 0;
                  v51 = 0;
                  v52 = Context + 952;
                  v48 = v38;
                  for ( j = FlpGetFirstClientInterface(Context, v53); ; j = FlpGetNextClientInterface(Context, v53) )
                  {
                    v19 = j;
                    if ( !j )
                      break;
                    v47 = *(_QWORD *)(j + 88);
                    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
                    {
                      (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                        + 48LL))(&v47);
                      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v19 + 32), 1u);
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF) == 1 )
                      FlpDestroyClientInterface((PVOID)v19);
                  }
                }
                ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
              }
              goto LABEL_30;
            }
            if ( (int)FlpSerializedNdisRequest(
                        (KSPIN_LOCK *)Context,
                        (_SLIST_ENTRY *)FlpSerializedWolAddressEvictionWorker,
                        v9,
                        0LL,
                        (__int64)Src,
                        0LL) >= 0 )
            {
LABEL_59:
              Src = 0LL;
              goto LABEL_17;
            }
          }
          else if ( !*(_BYTE *)(*((_QWORD *)Context + 4) + 656LL)
                 || (int)FlpSerializedNdisRequest(
                           (KSPIN_LOCK *)Context,
                           (_SLIST_ENTRY *)FlpSerializedIsolationConfigChangeWorker,
                           v9,
                           0LL,
                           0LL,
                           0LL) >= 0 )
          {
            goto LABEL_17;
          }
        }
        else
        {
          v28 = (char *)Src;
          if ( (unsigned __int8)FlpValidateTaskOffloadCapabilityChange(Src, 0LL) )
          {
            v7 = 7;
            v6 = v28;
            v8 = 216;
            goto LABEL_17;
          }
        }
      }
      else
      {
        v29 = (unsigned __int16 *)Src;
        v30 = FlpValidateTaskOffloadCapabilityChange(Src, 0LL) & 1;
        LOBYTE(v40) = 4 * v30;
        if ( v30 )
        {
          v6 = Context + 1072;
          v8 = 216;
          memset(Context + 1072, 0, 0xD8uLL);
          v31 = 216LL;
          if ( v29[1] <= 0xD8u )
            v31 = v29[1];
          memmove(Context + 1072, Src, v31);
          v32 = v29[1];
          if ( (unsigned __int16)v32 > 0xD8u )
            v32 = 216;
          *((_WORD *)Context + 537) = v32;
          v33 = *((_BYTE *)Src + 1);
          if ( (unsigned __int8)v33 > 6u )
            v33 = 6;
          Context[1073] = v33;
          FlpModifyTaskOffloadCapabilities(Context, (__int64)(Context + 1072));
          v5 = v40;
          v7 = 8;
          goto LABEL_17;
        }
      }
      goto LABEL_30;
    }
    v34 = *(_QWORD *)(a2 + 48);
    if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v34 + 8) )
      goto LABEL_30;
    *((_DWORD *)Context + 238) = *(_DWORD *)(v34 + 12);
    *((_DWORD *)Context + 239) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_75:
    LOBYTE(v38) = 1;
    goto LABEL_17;
  }
  switch ( v4 )
  {
    case 1073807395:
      if ( *((_DWORD *)Context + 56) != 18 )
      {
        LOBYTE(v38) = 1;
        v16 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
        *((_DWORD *)Context + 238) = v16;
        v17 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
        *((_DWORD *)Context + 239) = v17;
        if ( (byte_1C0219082 & 4) != 0 )
          McTemplateK0qqxq_EtwWriteTransfer(
            v17,
            v16,
            v9,
            *((_DWORD *)Context + 236),
            v16,
            v17,
            *((_DWORD *)Context + 246));
        goto LABEL_17;
      }
      goto LABEL_30;
    case 1073807364:
      *((_DWORD *)Context + 39) |= 0x10u;
      v7 = 5;
      goto LABEL_17;
    case 1073807365:
      *((_DWORD *)Context + 39) &= ~0x10u;
      v7 = 6;
      goto LABEL_17;
  }
  if ( v4 <= 1073807370 )
    return;
  if ( v4 <= 1073807372 )
    goto LABEL_30;
  if ( v4 == 1073807383 )
  {
    v20 = *(_QWORD *)(a2 + 48);
    v21 = *((_QWORD *)Context + 121);
    v22 = *(_QWORD *)(v20 + 16);
    v23 = v22;
    if ( v22 != v21 && (byte_1C0219086 & 0x10) != 0 )
    {
      McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer(v22, v22, v21, *((_DWORD *)Context + 236), v22, v37);
      v23 = *(_QWORD *)(v20 + 16);
    }
    *((_QWORD *)Context + 121) = v23;
    *((_QWORD *)Context + 122) = *(_QWORD *)(v20 + 24);
    LOBYTE(v38) = 4;
    goto LABEL_17;
  }
  if ( v4 != 1073807379 )
  {
    if ( v4 != 1073807384 )
    {
      if ( v4 != 1073807394 )
        return;
      LOBYTE(v38) = 8;
      goto LABEL_17;
    }
    goto LABEL_75;
  }
LABEL_30:
  if ( Src )
    ExFreePoolWithTag(Src, 0);
}
