/*
 * XREFs of RssRefreshPortPresence @ 0x1C0249660
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0248280 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssReleaseControlHandle @ 0x1C00B1A24 (RssReleaseControlHandle.c)
 *     RssGetControlHandleFromBinding @ 0x1C00B1A50 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_dDd @ 0x1C013C38C (WPP_SF_dDd.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01C0A6C (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssLockBindingPortList @ 0x1C01C0D8C (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x1C01C0E2C (RssUnlockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1C0248458 (RssCheckBindingUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02490B0 (RssQueryInterfacePortInformation.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0249A0C (RssRemoveAdapterFromBindingAndDereference.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, __int64 a2)
{
  unsigned int v2; // r15d
  unsigned int v3; // esi
  int v4; // r12d
  __int64 v5; // r13
  char v7; // al
  int v8; // r9d
  int v9; // ebx
  _DWORD *v10; // r14
  int v11; // eax
  unsigned int v12; // eax
  char *v13; // rbx
  unsigned int v14; // eax
  int v15; // r9d
  char v16; // dl
  __int64 v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rax
  void *v20; // rbx
  char *v21; // r8
  __int64 v22; // rsi
  void *v23; // rcx
  int v24; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v26; // [rsp+28h] [rbp-48h]
  unsigned int v27; // [rsp+30h] [rbp-40h]
  unsigned int v28; // [rsp+34h] [rbp-3Ch]
  int v29; // [rsp+38h] [rbp-38h] BYREF
  PVOID P; // [rsp+40h] [rbp-30h] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h]
  GUID v33; // [rsp+58h] [rbp-18h] BYREF

  v32 = a2;
  v29 = 0;
  v31 = 0LL;
  P = 0LL;
  v2 = 0;
  v3 = 0;
  v28 = 0;
  v27 = 0;
  v4 = 0;
  v5 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v31, &v29) )
  {
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 1) != 0 )
    {
      if ( v29 )
        v7 = 23;
      else
        v7 = 2;
      v8 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v33.Data4[4] = 0;
      *(_QWORD *)&v33.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v33.Data4 = v8;
      McTemplateK0qhq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)RssGroupStartingIndex,
        &v33,
        v8,
        v7,
        2);
    }
    v9 = RssQueryInterfacePortInformation(v31, *(_DWORD *)(a1 + 52), &P);
    v10 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      if ( P )
        v11 = *((_DWORD *)P + 1);
      else
        v11 = 0;
      LODWORD(v26) = v9;
      LODWORD(Timeout) = v11;
      WPP_SF_dDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_6117dcfbc5433e58f28f6b00bd714424_Traceguids,
        *(_DWORD *)(a1 + 52),
        Timeout,
        v26);
    }
    if ( v9 >= 0 )
    {
      v12 = v10[1];
      if ( v12 )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v12, 0x42737352u);
        v13 = (char *)P;
        if ( P )
        {
          v14 = v10[1];
          v5 = (__int64)v10 + (unsigned int)v10[2];
          v27 = v14;
        }
        else
        {
          if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
          {
            v15 = *(_DWORD *)(a1 + 52);
            *(_DWORD *)&v33.Data4[4] = 0;
            *(_QWORD *)&v33.Data1 = RssGroupStartingIndex;
            *(_DWORD *)v33.Data4 = v15;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v33, v15, 12, 23);
          }
          v14 = 0;
        }
        while ( 1 )
        {
          if ( v3 >= v14 && v2 >= *(_DWORD *)(a1 + 48) )
          {
            RssLockBindingPortList(a1);
            v23 = *(void **)(a1 + 56);
            if ( v23 )
              ExFreePoolWithTag(v23, 0x42737352u);
            *(_DWORD *)(a1 + 128) &= ~0x80u;
            *(_QWORD *)(a1 + 56) = v13;
            *(_DWORD *)(a1 + 48) = v4;
            RssCheckBindingUnderLock(a1);
            RssUnlockBindingPortList(a1);
            goto LABEL_43;
          }
          v16 = 0;
          if ( v3 == v14 )
            break;
          v17 = *(_QWORD *)(a1 + 56);
          if ( v2 == *(_DWORD *)(a1 + 48) )
            goto LABEL_30;
          v18 = *(_DWORD *)(v5 + 4);
          if ( v18 > *(_DWORD *)(v17 + 16LL * v2) )
            break;
          if ( v18 < *(_DWORD *)(v17 + 16LL * v2) )
LABEL_30:
            v16 = 1;
          v21 = &v13[16 * v4];
          if ( v16 )
          {
            if ( RssFindOrCreateAdapter(v31, v5, a1, 0LL, (__int64)&v13[16 * v4], v32) )
              ++v4;
          }
          else
          {
            v22 = 2LL * v2;
            ++v4;
            ++v2;
            *(_OWORD *)v21 = *(_OWORD *)(v17 + 8 * v22);
          }
          v3 = ++v28;
          v5 += (unsigned int)v10[3];
LABEL_36:
          v14 = v27;
        }
        KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
        RssLockBindingPortList(a1);
        v19 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 128) |= 0x80u;
        v20 = *(void **)(v19 + 16LL * v2 + 8);
        *(_QWORD *)(v19 + 16LL * v2 + 8) = 0LL;
        RssUnlockBindingPortList(a1);
        RssRemoveAdapterFromBindingAndDereference(v20);
        KeReleaseMutex(&RssBindingListMutex, 0);
        v3 = v28;
        ++v2;
        v13 = (char *)P;
        goto LABEL_36;
      }
    }
    if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 8) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v33.Data4[4] = 0;
      *(_QWORD *)&v33.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v33.Data4 = v24;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v33, v24, 12, v9);
    }
LABEL_43:
    if ( v10 )
      ExFreePoolWithTag(v10, 0x67737352u);
    RssReleaseControlHandle(a1, v29);
  }
}
