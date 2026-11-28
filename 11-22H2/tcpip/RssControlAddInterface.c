/*
 * XREFs of RssControlAddInterface @ 0x1C0247380
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     RssTraceBindingActivityStop @ 0x1C009EA40 (RssTraceBindingActivityStop.c)
 *     RssUnlockBindingList @ 0x1C009EA7C (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009EAA4 (RssLockBindingList.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00AC55C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C013F600 (McTemplateK0qh_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0141794 (McTemplateK0qq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01C8E50 (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssQueryPortIndex @ 0x1C02474F0 (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x1C0247578 (RssQueryPortRssInfo.c)
 *     RssFindOrCreateAdapter @ 0x1C0253048 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02534D4 (RssQueryInterfacePortInformation.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0253860 (RssQueueBindingWorkItemUnderLock.c)
 *     RssQueueResetInitialState @ 0x1C0276808 (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, void *a3)
{
  _DWORD *v3; // r14
  __int16 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r9
  PVOID *v9; // rax
  unsigned int *v10; // rbx
  int v11; // r9d
  int v12; // r15d
  PVOID *v13; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v14; // rcx
  __int64 Pool2; // rax
  int v16; // r9d
  GUID *v17; // rax
  GUID *p_P; // rcx
  unsigned __int8 *v19; // rdx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  unsigned int i; // r15d
  __int128 *v24; // r9
  char *v25; // rdx
  _QWORD *v26; // rax
  unsigned int v27; // r9d
  void *v28; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v29; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-E0h]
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
  v3 = 0LL;
  v39 = 0;
  *(_QWORD *)&P.Data1 = 0LL;
  v35 = 0;
  v32[0] = 0;
  v6 = a1;
  v38 = 0LL;
  if ( a1 == 2 || a1 == 23 )
  {
    RssLockBindingList();
    v9 = (PVOID *)RssBindingList;
    while ( v9 != &RssBindingList )
    {
      v13 = v9;
      v9 = (PVOID *)*v9;
      if ( *((_DWORD *)v13 + 13) == a2 )
      {
        if ( dword_1C021A774 == 1 && (byte_1C0221747 & 1) != 0 )
        {
          *(_DWORD *)&P.Data4[4] = 0;
          *(_QWORD *)&P.Data1 = &RssStartedModules;
          *(_DWORD *)P.Data4 = a2;
          McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &P, a2, v6, 1);
        }
        if ( v6 == 2 )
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
      *(_QWORD *)&v40.Data1 = &RssStartedModules;
      *(_DWORD *)v40.Data4 = a2;
      LODWORD(v31) = 8;
      EtwEx_tidActivityInfo((__int64)&RssBindingList, &ActivityStart, &v40, v8, v31);
    }
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 1) != 0 )
    {
      *(_DWORD *)&v41.Data4[4] = 0;
      *(_QWORD *)&v41.Data1 = &RssStartedModules;
      *(_DWORD *)v41.Data4 = a2;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v41, a2, v6, 1);
    }
    v35 = a2;
    RssQueryPortIndex(a3, 0LL, &v35);
    LOBYTE(v11) = 1;
    if ( (int)RssQueryPortRssInfo((_DWORD)a3, 0, v35, v11, (__int64)&v38) >= 0 )
      v12 = ((DWORD1(v38) & 0x10000000) != 0) + 1;
    else
      v12 = 0;
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 1) != 0 )
    {
      *(_DWORD *)&v42.Data4[4] = 0;
      *(_QWORD *)&v42.Data1 = &RssStartedModules;
      *(_DWORD *)v42.Data4 = a2;
      LODWORD(v31) = v12;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_CAPABILITY, &v42, a2, v31);
    }
    if ( !v12 )
      goto LABEL_16;
    if ( v12 == 2 )
    {
      if ( (int)RssQueryInterfacePortInformation(a3, a2, &P) < 0 )
      {
LABEL_16:
        v3 = *(_DWORD **)&P.Data1;
LABEL_17:
        RssTraceBindingActivityStop(a2);
        goto LABEL_18;
      }
      v3 = *(_DWORD **)&P.Data1;
      v34 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 4LL);
    }
    else
    {
      v3 = *(_DWORD **)&P.Data1;
      v34 = 1;
    }
    Pool2 = ExAllocatePool2(64LL, 136LL, 1114862418LL);
    v10 = (unsigned int *)Pool2;
    if ( !Pool2 )
    {
      if ( dword_1C021A774 == 1 && (byte_1C0221747 & 8) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = &RssStartedModules;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
      }
      if ( (unsigned int)dword_1C021A798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021A798, 0x200000000000LL) )
        goto LABEL_17;
      v34 = a2;
      v46 = (unsigned int *)&v33;
      v17 = (GUID *)&v34;
      p_P = &P;
      v33 = v16;
      P.Data1 = -1073741801;
      v19 = (unsigned __int8 *)&unk_1C01E9D2F;
      goto LABEL_44;
    }
    *(_DWORD *)(Pool2 + 128) = 0;
    *(_DWORD *)(Pool2 + 48) = 0;
    *(_QWORD *)(Pool2 + 32) = 0LL;
    *(_QWORD *)(Pool2 + 16) = 0LL;
    *(_DWORD *)(Pool2 + 132) = 1;
    KeInitializeMutex((PRKMUTEX)(Pool2 + 64), 1u);
    *((_QWORD *)v10 + 7) = ExAllocatePool2(64LL, 16LL * v34, 1114862418LL);
    *((_QWORD *)v10 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
    *((_QWORD *)v10 + 3) = CacheAwareRundownProtection;
    if ( !*((_QWORD *)v10 + 7)
      || (v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 5)) == 0LL
      || !CacheAwareRundownProtection )
    {
      if ( dword_1C021A774 == 1 && (byte_1C0221747 & 8) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = &RssStartedModules;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
      }
      if ( (unsigned int)dword_1C021A798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021A798, 0x200000000000LL) )
        goto LABEL_17;
      P.Data1 = a2;
      v46 = &v34;
      v17 = &P;
      p_P = (GUID *)&v33;
      v34 = v27;
      v33 = -1073741801;
      v19 = (unsigned __int8 *)&dword_1C01E9CEC;
LABEL_44:
      v44 = v17;
      v48 = p_P;
      v49 = 4LL;
      v47 = 4LL;
      v45 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C021A798, v19, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v43);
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
      for ( i = 0; i < v3[1]; ++i )
      {
        v24 = &v38;
        v25 = (char *)v3 + v3[3] * i + v3[2];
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
    v26 = (_QWORD *)qword_1C021CDC8;
    if ( *(PVOID **)qword_1C021CDC8 != &RssBindingList )
      __fastfail(3u);
    v6 = v33;
    *(_QWORD *)v10 = &RssBindingList;
    *((_QWORD *)v10 + 1) = v26;
    *v26 = v10;
    qword_1C021CDC8 = (__int64)v10;
LABEL_63:
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 2) != 0 )
    {
      *(_QWORD *)&v37.Data1 = &RssStartedModules;
      *(_DWORD *)&v37.Data4[4] = 0;
      *(_DWORD *)v37.Data4 = a2;
      LOWORD(v31) = v6;
      McTemplateK0qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_BIND_COMPLETE, &v37, a2, v31);
    }
    v10 = 0LL;
LABEL_18:
    RssUnlockBindingList();
    if ( v32[0] )
      RssQueueResetInitialState();
    if ( v3 )
      ExFreePoolWithTag(v3, 0x67737352u);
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
