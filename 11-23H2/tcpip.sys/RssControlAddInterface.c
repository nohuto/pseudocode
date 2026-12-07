/*
 * XREFs of RssControlAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEx_tidActivityInfo
 *     McTemplateK0qh_EtwWriteTransfer
 *     McTemplateK0qhq_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssFindOrCreateAdapter
 *     RssLockBindingList
 *     RssQueryInterfacePortInformation
 *     RssQueryPortIndex
 *     RssQueryPortRssInfo
 *     RssQueueBindingWorkItemUnderLock
 *     RssQueueResetInitialState
 *     RssTraceBindingActivityStop
 *     RssUnlockBindingList
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, __int64 a3)
{
  _DWORD *v3; // r14
  __int16 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r9
  PVOID *v9; // rax
  unsigned int *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r15d
  PVOID *v15; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *v16; // rcx
  char *Pool2; // rax
  GUID *v18; // rax
  GUID *p_P; // rcx
  unsigned __int8 *v20; // rdx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  unsigned int i; // r15d
  __int128 *v25; // r9
  __int64 v26; // rdx
  _QWORD *v27; // rax
  void *v28; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v29; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v30; // rcx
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
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+B0h] [rbp-50h] BYREF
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
      v15 = v9;
      v9 = (PVOID *)*v9;
      if ( *((_DWORD *)v15 + 13) == a2 )
      {
        if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
        {
          *(_DWORD *)&P.Data4[4] = 0;
          *(_QWORD *)&P.Data1 = &RssStartedModules;
          *(_DWORD *)P.Data4 = a2;
          McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &P, a2, v6, 1);
        }
        if ( v6 == 2 )
        {
          v16 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v15[5];
          v15[4] = (PVOID)a3;
        }
        else
        {
          v16 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v15[3];
          v15[2] = (PVOID)a3;
        }
        ExReInitializeRundownProtectionCacheAware(v16);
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
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
    {
      *(_DWORD *)&v41.Data4[4] = 0;
      *(_QWORD *)&v41.Data1 = &RssStartedModules;
      *(_DWORD *)v41.Data4 = a2;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v41, a2, v6, 1);
    }
    v35 = a2;
    RssQueryPortIndex(a3, 0LL, &v35);
    if ( (int)RssQueryPortRssInfo(a3, 0LL, v35, 1, (__int64)&v38) >= 0 )
    {
      v14 = ((DWORD1(v38) & 0x10000000) != 0) + 1;
    }
    else
    {
      v14 = 0;
    }
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
    {
      *(_DWORD *)&v42.Data4[4] = 0;
      *(_QWORD *)&v42.Data1 = &RssStartedModules;
      *(_DWORD *)v42.Data4 = a2;
      LODWORD(v31) = v14;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_CAPABILITY, &v42, a2, v31);
    }
    if ( !v14 )
    {
      goto LABEL_16;
    }
    if ( v14 == 2 )
    {
      if ( (int)RssQueryInterfacePortInformation(a3, a2, &P) < 0 )
      {
LABEL_16:
        v3 = *(_DWORD **)&P.Data1;
LABEL_17:
        RssTraceBindingActivityStop(a2, v11, v12, v13);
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
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'BssR');
    v13 = 0LL;
    v10 = (unsigned int *)Pool2;
    if ( !Pool2 )
    {
      if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = &RssStartedModules;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
        v13 = 0LL;
      }
      if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      {
        goto LABEL_17;
      }
      v34 = a2;
      v46 = (unsigned int *)&v33;
      v18 = (GUID *)&v34;
      p_P = &P;
      v33 = v13;
      P.Data1 = -1073741801;
      v20 = (unsigned __int8 *)&unk_1C01EAD2F;
      goto LABEL_44;
    }
    *((_DWORD *)Pool2 + 32) = 0;
    *((_DWORD *)Pool2 + 12) = 0;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 2) = 0LL;
    *((_DWORD *)Pool2 + 33) = 1;
    KeInitializeMutex((PRKMUTEX)(Pool2 + 64), 1u);
    *((_QWORD *)v10 + 7) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v34, 'BssR');
    *((_QWORD *)v10 + 5) = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'BssR');
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'BssR');
    v13 = 0LL;
    *((_QWORD *)v10 + 3) = CacheAwareRundownProtection;
    if ( !*((_QWORD *)v10 + 7)
      || (v22 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 5)) == 0LL
      || !CacheAwareRundownProtection )
    {
      if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = &RssStartedModules;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
        v13 = 0LL;
      }
      if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      {
        goto LABEL_17;
      }
      P.Data1 = a2;
      v46 = &v34;
      v18 = &P;
      p_P = (GUID *)&v33;
      v34 = v13;
      v33 = -1073741801;
      v20 = (unsigned __int8 *)&dword_1C01EACEC;
LABEL_44:
      v44 = v18;
      v48 = p_P;
      v49 = 4LL;
      v47 = 4LL;
      v45 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C021B798, v20, 0LL, 0LL, 5u, &v43);
      goto LABEL_17;
    }
    ExWaitForRundownProtectionReleaseCacheAware(v22);
    ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v10 + 3));
    v10[13] = a2;
    if ( (_WORD)v33 == 2 )
    {
      v23 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 5);
      *((_QWORD *)v10 + 4) = a3;
    }
    else
    {
      v23 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 3);
      *((_QWORD *)v10 + 2) = a3;
    }
    ExReInitializeRundownProtectionCacheAware(v23);
    if ( v14 == 1 )
    {
      if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v10, (__int64)&v38, *((_QWORD *)v10 + 7), v32) )
      {
        ++v10[12];
      }
    }
    else
    {
      for ( i = 0; i < v3[1]; ++i )
      {
        v25 = &v38;
        v26 = (__int64)v3 + v3[3] * i + v3[2];
        if ( *(_DWORD *)(v26 + 4) )
        {
          v25 = 0LL;
        }
        if ( RssFindOrCreateAdapter(a3, v26, (__int64)v10, (__int64)v25, *((_QWORD *)v10 + 7) + 16LL * v10[12], v32) )
        {
          ++v10[12];
        }
      }
    }
    v10[32] |= 0x18u;
    RssQueueBindingWorkItemUnderLock((__int64)v10);
    v27 = (_QWORD *)qword_1C021DE08;
    if ( *(PVOID **)qword_1C021DE08 != &RssBindingList )
    {
      __fastfail(3u);
    }
    v6 = v33;
    *(_QWORD *)v10 = &RssBindingList;
    *((_QWORD *)v10 + 1) = v27;
    *v27 = v10;
    qword_1C021DE08 = (__int64)v10;
LABEL_63:
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 2) != 0 )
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
    {
      RssQueueResetInitialState();
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'gssR');
    }
    if ( v10 )
    {
      v28 = (void *)*((_QWORD *)v10 + 7);
      if ( v28 )
      {
        ExFreePoolWithTag(v28, 'BssR');
      }
      v29 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 5);
      if ( v29 )
      {
        ExFreeCacheAwareRundownProtection(v29);
      }
      v30 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 3);
      if ( v30 )
      {
        ExFreeCacheAwareRundownProtection(v30);
      }
      ExFreePoolWithTag(v10, 'BssR');
    }
  }
}
