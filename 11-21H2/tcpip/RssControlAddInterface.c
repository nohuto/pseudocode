/*
 * XREFs of RssControlAddInterface @ 0x1C023D760
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     RssTraceBindingActivityStop @ 0x1C00A8368 (RssTraceBindingActivityStop.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C012BD70 (McTemplateK0qh_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0135770 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01C0A6C (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssQueryPortRssInfo @ 0x1C023D8FC (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C023D9C0 (RssQueryPortIndex.c)
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02490B0 (RssQueryInterfacePortInformation.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C024943C (RssQueueBindingWorkItemUnderLock.c)
 *     RssUpdateActiveProcessorCount @ 0x1C0249BE4 (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C026CB0C (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, void *a3)
{
  __int16 v5; // r14
  _DWORD *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r9
  PVOID *v9; // rax
  unsigned int *v10; // rbx
  int v11; // r9d
  int v12; // r14d
  PVOID *v13; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v14; // rcx
  char *PoolWithTag; // rax
  int v16; // r9d
  GUID *v17; // rax
  GUID *p_P; // rcx
  unsigned __int8 *v19; // rdx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  unsigned int i; // r14d
  __int128 *v24; // r9
  char *v25; // rdx
  _QWORD *v26; // rax
  unsigned int v27; // r9d
  void *v28; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v29; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v30; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v32[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v34; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  GUID P; // [rsp+40h] [rbp-C0h] BYREF
  GUID v37; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v38; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+70h] [rbp-90h]
  GUID v40; // [rsp+78h] [rbp-88h] BYREF
  GUID v41; // [rsp+88h] [rbp-78h] BYREF
  GUID v42; // [rsp+98h] [rbp-68h] BYREF
  char v43[32]; // [rsp+B0h] [rbp-50h] BYREF
  GUID *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  unsigned int *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  GUID *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]

  LOWORD(v33) = a1;
  *(_QWORD *)&P.Data1 = 0LL;
  v39 = 0;
  v35 = 0;
  v32[0] = 0;
  v5 = a1;
  v6 = 0LL;
  v38 = 0LL;
  if ( a1 == 2 || a1 == 23 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    v9 = (PVOID *)RssBindingList;
    while ( v9 != &RssBindingList )
    {
      v13 = v9;
      v9 = (PVOID *)*v9;
      if ( *((_DWORD *)v13 + 13) == a2 )
      {
        if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 1) != 0 )
        {
          *(_DWORD *)&P.Data4[4] = 0;
          *(_QWORD *)&P.Data1 = RssGroupStartingIndex;
          *(_DWORD *)P.Data4 = a2;
          McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &P, a2, v5, 1);
        }
        if ( v5 == 2 )
        {
          v14 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v13[5];
          v13[4] = a3;
        }
        else
        {
          v14 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v13[3];
          v13[2] = a3;
        }
        ExReInitializeRundownProtectionCacheAware(v14);
        goto LABEL_63;
      }
    }
    v10 = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_DWORD *)&v40.Data4[4] = 0;
      *(_QWORD *)&v40.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v40.Data4 = a2;
      LODWORD(Timeout) = 8;
      EtwEx_tidActivityInfo((__int64)&RssBindingList, &ActivityStart, &v40, v8, (__int64)Timeout);
    }
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 1) != 0 )
    {
      *(_DWORD *)&v41.Data4[4] = 0;
      *(_QWORD *)&v41.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v41.Data4 = a2;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v41, a2, v5, 1);
    }
    v35 = a2;
    RssQueryPortIndex(a3, 0LL, &v35);
    LOBYTE(v11) = 1;
    if ( (int)RssQueryPortRssInfo((_DWORD)a3, 0, v35, v11, (__int64)&v38) >= 0 )
      v12 = ((DWORD1(v38) & 0x10000000) != 0) + 1;
    else
      v12 = 0;
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 1) != 0 )
    {
      *(_DWORD *)&v42.Data4[4] = 0;
      *(_QWORD *)&v42.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v42.Data4 = a2;
      LODWORD(Timeout) = v12;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_BINDING_CAPABILITY,
        &v42,
        a2,
        (__int64)Timeout);
    }
    if ( !v12 )
      goto LABEL_16;
    if ( v12 == 2 )
    {
      if ( (int)RssQueryInterfacePortInformation(a3, a2, &P) < 0 )
      {
LABEL_16:
        v6 = *(_DWORD **)&P.Data1;
LABEL_17:
        RssTraceBindingActivityStop(a2);
        goto LABEL_18;
      }
      v6 = *(_DWORD **)&P.Data1;
      v34 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 4LL);
    }
    else
    {
      v6 = *(_DWORD **)&P.Data1;
      v34 = 1;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x42737352u);
    v10 = (unsigned int *)PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = RssGroupStartingIndex;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
      }
      if ( (unsigned int)dword_1C02117D8 <= 5 || !tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
        goto LABEL_17;
      v34 = a2;
      v46 = (unsigned int *)&v33;
      v17 = (GUID *)&v34;
      p_P = &P;
      v33 = v16;
      P.Data1 = -1073741801;
      v19 = (unsigned __int8 *)&unk_1C01E12B9;
      goto LABEL_44;
    }
    *((_DWORD *)PoolWithTag + 32) = 0;
    *((_DWORD *)PoolWithTag + 12) = 0;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_DWORD *)PoolWithTag + 33) = 1;
    KeInitializeMutex((PRKMUTEX)(PoolWithTag + 64), 1u);
    *((_QWORD *)v10 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v34, 0x42737352u);
    *((_QWORD *)v10 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
    *((_QWORD *)v10 + 3) = CacheAwareRundownProtection;
    if ( !*((_QWORD *)v10 + 7)
      || (v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 5)) == 0LL
      || !CacheAwareRundownProtection )
    {
      if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = RssGroupStartingIndex;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
      }
      if ( (unsigned int)dword_1C02117D8 <= 5 || !tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
        goto LABEL_17;
      P.Data1 = a2;
      v46 = &v34;
      v17 = &P;
      p_P = (GUID *)&v33;
      v34 = v27;
      v33 = -1073741801;
      v19 = (unsigned __int8 *)&dword_1C01E12FC;
LABEL_44:
      v44 = v17;
      v48 = p_P;
      v49 = 4LL;
      v47 = 4LL;
      v45 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C02117D8, v19, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v43);
      goto LABEL_17;
    }
    ExWaitForRundownProtectionReleaseCacheAware(v21);
    ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v10 + 3));
    v10[13] = a2;
    if ( (_WORD)v33 == 2 )
    {
      v22 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 5);
      *((_QWORD *)v10 + 4) = a3;
    }
    else
    {
      v22 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 3);
      *((_QWORD *)v10 + 2) = a3;
    }
    ExReInitializeRundownProtectionCacheAware(v22);
    if ( v12 == 1 )
    {
      if ( (unsigned __int8)RssFindOrCreateAdapter(
                              (_DWORD)a3,
                              0,
                              (_DWORD)v10,
                              (unsigned int)&v38,
                              *((_QWORD *)v10 + 7),
                              (__int64)v32) )
        ++v10[12];
    }
    else
    {
      for ( i = 0; i < v6[1]; ++i )
      {
        v24 = &v38;
        v25 = (char *)v6 + i * v6[3] + v6[2];
        if ( *((_DWORD *)v25 + 1) )
          LODWORD(v24) = 0;
        if ( (unsigned __int8)RssFindOrCreateAdapter(
                                (_DWORD)a3,
                                (_DWORD)v25,
                                (_DWORD)v10,
                                (_DWORD)v24,
                                *((_QWORD *)v10 + 7) + 16LL * v10[12],
                                (__int64)v32) )
          ++v10[12];
      }
    }
    v10[32] |= 0x18u;
    RssQueueBindingWorkItemUnderLock(v10);
    v26 = (_QWORD *)qword_1C0213E68;
    if ( *(PVOID **)qword_1C0213E68 != &RssBindingList )
      __fastfail(3u);
    v5 = v33;
    *(_QWORD *)v10 = &RssBindingList;
    *((_QWORD *)v10 + 1) = v26;
    *v26 = v10;
    qword_1C0213E68 = (__int64)v10;
LABEL_63:
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 2) != 0 )
    {
      *(_QWORD *)&v37.Data1 = RssGroupStartingIndex;
      *(_DWORD *)&v37.Data4[4] = 0;
      *(_DWORD *)v37.Data4 = a2;
      LOWORD(Timeout) = v5;
      McTemplateK0qh_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_BINDING_BIND_COMPLETE,
        &v37,
        a2,
        (__int64)Timeout);
    }
    v10 = 0LL;
LABEL_18:
    KeReleaseMutex(&RssBindingListMutex, 0);
    if ( v32[0] )
    {
      RssUpdateActiveProcessorCount(a3);
      RssQueueResetInitialState();
    }
    if ( v6 )
      ExFreePoolWithTag(v6, 0x67737352u);
    if ( v10 )
    {
      v28 = (void *)*((_QWORD *)v10 + 7);
      if ( v28 )
        ExFreePoolWithTag(v28, 0x42737352u);
      v29 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 5);
      if ( v29 )
        ExFreeCacheAwareRundownProtection(v29);
      v30 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 3);
      if ( v30 )
        ExFreeCacheAwareRundownProtection(v30);
      ExFreePoolWithTag(v10, 0x42737352u);
    }
  }
}
