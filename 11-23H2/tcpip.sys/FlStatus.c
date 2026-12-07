/*
 * XREFs of FlStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FlpDestroyClientInterface
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlpModifyTaskOffloadCapabilities
 *     FlpPostProcessWakePacketIndication
 *     FlpPreProcessWakePacketIndication
 *     FlpSerializedNdisRequest
 *     FlpValidateAndUpdateStatusIndication
 *     FlpValidateTaskOffloadCapabilityChange
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqxq_EtwWriteTransfer
 *     McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer
 *     memmove
 *     memset
 */

void __fastcall FlStatus(char *Context, __int64 a2)
{
  int v4; // edi
  int v5; // ebx
  unsigned int v6; // r15d
  unsigned int v7; // r13d
  __int64 v8; // r8
  int *v9; // r12
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  char *v18; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rbx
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
  __int64 v32; // rdi
  __int64 v33; // r14
  int v34; // eax
  char *v35; // rdi
  unsigned __int16 *v36; // rdi
  bool v37; // al
  size_t v38; // r8
  __int16 v39; // ax
  char v40; // cl
  __int64 v41; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v43; // rbx
  int v44; // [rsp+28h] [rbp-D8h]
  int v45; // [rsp+30h] [rbp-D0h]
  int v46; // [rsp+38h] [rbp-C8h]
  int v47; // [rsp+40h] [rbp-C0h]
  int v48; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  int v50; // [rsp+88h] [rbp-78h]
  _LIST_ENTRY *Blink; // [rsp+90h] [rbp-70h] BYREF
  int v52; // [rsp+98h] [rbp-68h]
  char v53; // [rsp+9Ch] [rbp-64h]
  __int16 v54; // [rsp+9Dh] [rbp-63h]
  char v55; // [rsp+9Fh] [rbp-61h]
  char *v56; // [rsp+A0h] [rbp-60h]
  ULONG_PTR Signature; // [rsp+A8h] [rbp-58h] BYREF
  int v58; // [rsp+B0h] [rbp-50h]
  char v59; // [rsp+B4h] [rbp-4Ch]
  __int16 v60; // [rsp+B5h] [rbp-4Bh]
  char v61; // [rsp+B7h] [rbp-49h]
  char *v62; // [rsp+B8h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v63; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v64[64]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v64, 0, sizeof(v64));
  v4 = *(_DWORD *)(a2 + 20);
  v50 = 0;
  v5 = 0;
  v48 = 0;
  v6 = 0;
  Src = 0LL;
  v7 = 9;
  memset(&v63, 0, sizeof(v63));
  if ( !FlpValidateAndUpdateStatusIndication(a2, &Src) )
  {
    return;
  }
  v9 = (int *)(Context + 952);
  if ( unk_1C0222708 < 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_STATUS_INDICATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *v9,
      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
      v4);
  }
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
                {
                  return;
                }
                v31 = *(_DWORD **)(a2 + 48);
                if ( v31[2] != 1 )
                {
                  goto LABEL_31;
                }
                if ( v31[4] < 0x9Cu )
                {
                  goto LABEL_31;
                }
                v32 = (__int64)v31 + (unsigned int)v31[3];
                v33 = FlpPreProcessWakePacketIndication((__int64)Context, v32, (__int64)v64);
                if ( !v33 )
                {
                  goto LABEL_31;
                }
                if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u) )
                {
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                                                          + 128LL))(
                    *((_QWORD *)Context + 27),
                    1LL,
                    v33,
                    368LL,
                    v64,
                    64);
                  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u);
                }
                FlpPostProcessWakePacketIndication((__int64)Context, v33, v32, (__int64)v64);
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
                  if ( (unk_1C0222702 & 4) != 0 )
                  {
                    McTemplateK0qqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
                      &MICROSOFT_TCPIP_PROVIDER,
                      *v9,
                      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
                      2,
                      v34);
                  }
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
          if ( FlpValidateTaskOffloadCapabilityChange(Src) )
          {
            v7 = 7;
            v18 = v35;
            v6 = 216;
LABEL_18:
            if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u) )
            {
              if ( v7 != 9 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                               + 216LL)
                                                                                   + 8LL)
                                                                       + 112LL))(
                  *((_QWORD *)Context + 27),
                  v7,
                  v18,
                  v6);
              }
              if ( v5 )
              {
                Blink = (_LIST_ENTRY *)*((_QWORD *)Context + 27);
                v53 = 0;
                v54 = 0;
                v55 = 0;
                v56 = Context + 992;
                v52 = v5;
                for ( i = FlpGetFirstClientInterface((__int64)Context, &v63);
                      ;
                      i = FlpGetNextClientInterface((__int64)Context, &v63) )
                {
                  v43 = i;
                  if ( !i )
                  {
                    break;
                  }
                  Blink = i[3].Linkage.Blink;
                  if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)i[1].Linkage.Blink, 1u) )
                  {
                    (*(void (__fastcall **)(_LIST_ENTRY **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL)
                                                                       + 8LL)
                                                           + 24LL))(&Blink);
                    ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v43[1].Linkage.Blink, 1u);
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v43[1], 0xFFFFFFFF) == 1 )
                  {
                    FlpDestroyClientInterface(v43);
                  }
                }
              }
              if ( v48 )
              {
                Signature = *((_QWORD *)Context + 28);
                v59 = 0;
                v60 = 0;
                v61 = 0;
                v62 = Context + 960;
                v58 = v48;
                for ( j = FlpGetFirstClientInterface((__int64)Context, &v63);
                      ;
                      j = FlpGetNextClientInterface((__int64)Context, &v63) )
                {
                  v20 = j;
                  if ( !j )
                  {
                    break;
                  }
                  Signature = j[3].Signature;
                  if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)j[1].Linkage.Blink, 1u) )
                  {
                    (*(void (__fastcall **)(ULONG_PTR *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                        + 48LL))(&Signature);
                    ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v20[1].Linkage.Blink, 1u);
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v20[1], 0xFFFFFFFF) == 1 )
                  {
                    FlpDestroyClientInterface(v20);
                  }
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
        v37 = FlpValidateTaskOffloadCapabilityChange(Src);
        LOBYTE(v50) = 4 * v37;
        if ( v37 )
        {
          v18 = Context + 1080;
          v6 = 216;
          memset(Context + 1080, 0, 0xD8uLL);
          v38 = 216LL;
          if ( v36[1] <= 0xD8u )
          {
            v38 = v36[1];
          }
          memmove(Context + 1080, Src, v38);
          v39 = v36[1];
          if ( (unsigned __int16)v39 > 0xD8u )
          {
            v39 = 216;
          }
          *((_WORD *)Context + 541) = v39;
          v40 = *((_BYTE *)Src + 1);
          if ( (unsigned __int8)v40 > 6u )
          {
            v40 = 6;
          }
          Context[1081] = v40;
          FlpModifyTaskOffloadCapabilities(Context, (__int64)(Context + 1080));
          v5 = v50;
          v7 = 8;
          goto LABEL_18;
        }
      }
      goto LABEL_31;
    }
    v41 = *(_QWORD *)(a2 + 48);
    if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v41 + 8) )
    {
      goto LABEL_31;
    }
    *((_DWORD *)Context + 240) = *(_DWORD *)(v41 + 12);
    *((_DWORD *)Context + 241) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_76:
    LOBYTE(v48) = 1;
    goto LABEL_17;
  }
  if ( v4 == 1073807395 )
  {
    if ( *((_DWORD *)Context + 58) != 18 )
    {
      LOBYTE(v48) = 1;
      v16 = *(unsigned int *)(*(_QWORD *)(a2 + 48) + 4LL);
      *((_DWORD *)Context + 240) = v16;
      v17 = *(unsigned int *)(*(_QWORD *)(a2 + 48) + 8LL);
      *((_DWORD *)Context + 241) = v17;
      if ( (unk_1C0222702 & 4) != 0 )
      {
        McTemplateK0qqxq_EtwWriteTransfer(v17, v16, v8, *v9, v16, v17, *((_DWORD *)Context + 248));
      }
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
          if ( v29 != v28 && (unk_1C0222706 & 0x10) != 0 )
          {
            McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer(
              v29,
              v28,
              v8,
              *((_DWORD *)Context + 238),
              v29,
              v44,
              v45,
              v46,
              v47,
              *((_DWORD *)Context + 255),
              *((_DWORD *)Context + 248),
              v28,
              *(_QWORD *)(v27 + 24),
              *(_DWORD *)(v27 + 4));
          }
          *((_QWORD *)Context + 122) = *(_QWORD *)(v27 + 16);
          *((_QWORD *)Context + 123) = *(_QWORD *)(v27 + 24);
          LOBYTE(v48) = 4;
          goto LABEL_17;
        }
        v30 = v26 - 1;
        if ( v30 )
        {
          if ( v30 != 10 )
          {
            return;
          }
          LOBYTE(v48) = 8;
          goto LABEL_17;
        }
        goto LABEL_76;
      }
    }
  }
LABEL_31:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
}
