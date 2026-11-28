/*
 * XREFs of FlStatus @ 0x1C009D110
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedNdisRequest @ 0x1C008A368 (FlpSerializedNdisRequest.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C008C0A8 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C009D3D4 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetFirstClientInterface @ 0x1C009D490 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C009D518 (FlpGetNextClientInterface.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C00E19CA (FlpValidateTaskOffloadCapabilityChange.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01BC794 (FlpDestroyClientInterface.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01BD300 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01BD540 (FlpPreProcessWakePacketIndication.c)
 *     McTemplateK0qqxq_EtwWriteTransfer @ 0x1C01BED78 (McTemplateK0qqxq_EtwWriteTransfer.c)
 *     McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer @ 0x1C01BEE20 (McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer.c)
 */

void __fastcall FlStatus(char *Context, __int64 a2)
{
  int v4; // edi
  int v5; // ebx
  unsigned int v6; // r15d
  unsigned int v7; // r13d
  __int64 v8; // r8
  _DWORD *v9; // r12
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edx
  int v17; // ecx
  char *v18; // r14
  __int64 j; // rax
  __int64 v20; // rbx
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // edi
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // edi
  _DWORD *v31; // rax
  char *v32; // rdi
  __int64 v33; // r14
  int v34; // eax
  char *v35; // rdi
  unsigned __int16 *v36; // rdi
  char v37; // al
  size_t v38; // r8
  __int16 v39; // ax
  char v40; // cl
  __int64 v41; // rdx
  __int64 i; // rax
  __int64 v43; // rbx
  int v44; // [rsp+28h] [rbp-D8h]
  int v45; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  int v49; // [rsp+98h] [rbp-68h]
  char v50; // [rsp+9Ch] [rbp-64h]
  __int16 v51; // [rsp+9Dh] [rbp-63h]
  char v52; // [rsp+9Fh] [rbp-61h]
  char *v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h] BYREF
  int v55; // [rsp+B0h] [rbp-50h]
  char v56; // [rsp+B4h] [rbp-4Ch]
  __int16 v57; // [rsp+B5h] [rbp-4Bh]
  char v58; // [rsp+B7h] [rbp-49h]
  char *v59; // [rsp+B8h] [rbp-48h]
  _OWORD v60[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-20h]
  _BYTE v62[64]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v62, 0, sizeof(v62));
  v4 = *(_DWORD *)(a2 + 20);
  v47 = 0;
  v5 = 0;
  v45 = 0;
  v6 = 0;
  Src = 0LL;
  v7 = 9;
  v61 = 0LL;
  memset(v60, 0, sizeof(v60));
  if ( !(unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &Src) )
    return;
  v9 = Context + 952;
  if ( byte_1C0222708 < 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_STATUS_INDICATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *v9,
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
                v31 = *(_DWORD **)(a2 + 48);
                if ( v31[2] != 1 )
                  goto LABEL_31;
                if ( v31[4] < 0x9Cu )
                  goto LABEL_31;
                v32 = (char *)v31 + (unsigned int)v31[3];
                v33 = FlpPreProcessWakePacketIndication(Context, v32, v62);
                if ( !v33 )
                  goto LABEL_31;
                if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u) )
                {
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                                                          + 128LL))(
                    *((_QWORD *)Context + 27),
                    1LL,
                    v33,
                    368LL,
                    v62,
                    64);
                  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u);
                }
                FlpPostProcessWakePacketIndication(Context, v33, v32, v62);
                goto LABEL_17;
              }
              if ( *((_DWORD *)Context + 182) != *((_DWORD *)Src + 2)
                || *((_DWORD *)Context + 187) != *((_DWORD *)Src + 7) )
              {
                v34 = FlpSerializedNdisRequest(
                        (KSPIN_LOCK *)Context,
                        (__int64)FlpSerializedWolCapabilitiesUpdateWorker,
                        v8,
                        0LL,
                        (__int64)Src,
                        0LL);
                if ( v34 < 0 )
                {
                  if ( (byte_1C0222702 & 4) != 0 )
                    McTemplateK0qqqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                      *v9,
                      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
                      2,
                      v34);
                  goto LABEL_31;
                }
                goto LABEL_60;
              }
LABEL_17:
              v18 = 0LL;
              goto LABEL_18;
            }
            if ( (int)FlpSerializedNdisRequest(
                        (KSPIN_LOCK *)Context,
                        (__int64)FlpSerializedWolAddressEvictionWorker,
                        v8,
                        0LL,
                        (__int64)Src,
                        0LL) >= 0 )
            {
LABEL_60:
              Src = 0LL;
              goto LABEL_17;
            }
          }
          else if ( !*(_BYTE *)(*((_QWORD *)Context + 4) + 656LL)
                 || (int)FlpSerializedNdisRequest(
                           (KSPIN_LOCK *)Context,
                           (__int64)FlpSerializedIsolationConfigChangeWorker,
                           v8,
                           0LL,
                           0LL,
                           0LL) >= 0 )
          {
            goto LABEL_17;
          }
        }
        else
        {
          v35 = (char *)Src;
          if ( (unsigned __int8)FlpValidateTaskOffloadCapabilityChange(Src, 0LL) )
          {
            v7 = 7;
            v18 = v35;
            v6 = 216;
LABEL_18:
            if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u) )
            {
              if ( v7 != 9 )
                (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                               + 216LL)
                                                                                   + 8LL)
                                                                       + 112LL))(
                  *((_QWORD *)Context + 27),
                  v7,
                  v18,
                  v6);
              if ( v5 )
              {
                v48 = *((_QWORD *)Context + 27);
                v50 = 0;
                v51 = 0;
                v52 = 0;
                v53 = Context + 992;
                v49 = v5;
                for ( i = FlpGetFirstClientInterface(Context, v60); ; i = FlpGetNextClientInterface(Context, v60) )
                {
                  v43 = i;
                  if ( !i )
                    break;
                  v48 = *(_QWORD *)(i + 80);
                  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
                  {
                    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                      + 24LL))(&v48);
                    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v43 + 32), 1u);
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 24), 0xFFFFFFFF) == 1 )
                    FlpDestroyClientInterface((PVOID)v43);
                }
              }
              if ( v45 )
              {
                v54 = *((_QWORD *)Context + 28);
                v56 = 0;
                v57 = 0;
                v58 = 0;
                v59 = Context + 960;
                v55 = v45;
                for ( j = FlpGetFirstClientInterface(Context, v60); ; j = FlpGetNextClientInterface(Context, v60) )
                {
                  v20 = j;
                  if ( !j )
                    break;
                  v54 = *(_QWORD *)(j + 88);
                  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
                  {
                    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                      + 48LL))(&v54);
                    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 32), 1u);
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF) == 1 )
                    FlpDestroyClientInterface((PVOID)v20);
                }
              }
              ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u);
            }
            goto LABEL_31;
          }
        }
      }
      else
      {
        v36 = (unsigned __int16 *)Src;
        v37 = FlpValidateTaskOffloadCapabilityChange(Src, 0LL) & 1;
        LOBYTE(v47) = 4 * v37;
        if ( v37 )
        {
          v18 = Context + 1080;
          v6 = 216;
          memset(Context + 1080, 0, 0xD8uLL);
          v38 = 216LL;
          if ( v36[1] <= 0xD8u )
            v38 = v36[1];
          memmove(Context + 1080, Src, v38);
          v39 = v36[1];
          if ( (unsigned __int16)v39 > 0xD8u )
            v39 = 216;
          *((_WORD *)Context + 541) = v39;
          v40 = *((_BYTE *)Src + 1);
          if ( (unsigned __int8)v40 > 6u )
            v40 = 6;
          Context[1081] = v40;
          FlpModifyTaskOffloadCapabilities(Context, (__int64)(Context + 1080));
          v5 = v47;
          v7 = 8;
          goto LABEL_18;
        }
      }
      goto LABEL_31;
    }
    v41 = *(_QWORD *)(a2 + 48);
    if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v41 + 8) )
      goto LABEL_31;
    *((_DWORD *)Context + 240) = *(_DWORD *)(v41 + 12);
    *((_DWORD *)Context + 241) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_76:
    LOBYTE(v45) = 1;
    goto LABEL_17;
  }
  if ( v4 == 1073807395 )
  {
    if ( *((_DWORD *)Context + 58) != 18 )
    {
      LOBYTE(v45) = 1;
      v16 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
      *((_DWORD *)Context + 240) = v16;
      v17 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
      *((_DWORD *)Context + 241) = v17;
      if ( (byte_1C0222702 & 4) != 0 )
        McTemplateK0qqxq_EtwWriteTransfer(v17, v16, v8, *v9, v16, v17, *((_DWORD *)Context + 248));
      goto LABEL_17;
    }
    goto LABEL_31;
  }
  v21 = v4 - 1073807364;
  if ( !v21 )
  {
    v7 = 5;
    goto LABEL_17;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    v7 = 6;
    goto LABEL_17;
  }
  v23 = v22 - 6;
  if ( v23 )
  {
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 7;
      if ( v25 )
      {
        v26 = v25 - 4;
        if ( !v26 )
        {
          v27 = *(_QWORD *)(a2 + 48);
          v28 = *((_QWORD *)Context + 122);
          v29 = *(_QWORD *)(v27 + 16);
          if ( v29 != v28 && (byte_1C0222706 & 0x10) != 0 )
            McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer(v29, v28, v8, *((_DWORD *)Context + 238), v29, v44);
          *((_QWORD *)Context + 122) = *(_QWORD *)(v27 + 16);
          *((_QWORD *)Context + 123) = *(_QWORD *)(v27 + 24);
          LOBYTE(v45) = 4;
          goto LABEL_17;
        }
        v30 = v26 - 1;
        if ( v30 )
        {
          if ( v30 != 10 )
            return;
          LOBYTE(v45) = 8;
          goto LABEL_17;
        }
        goto LABEL_76;
      }
    }
  }
LABEL_31:
  if ( Src )
    ExFreePoolWithTag(Src, 0);
}
