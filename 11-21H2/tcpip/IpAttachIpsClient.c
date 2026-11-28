/*
 * XREFs of IpAttachIpsClient @ 0x1C01854E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_S @ 0x1C015B6B8 (WPP_SF_S.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C01897E8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C018A58C (IppUpdateIpsServiceChainsForClient.c)
 *     WPP_SF_Sd @ 0x1C018ABE8 (WPP_SF_Sd_ea_1C018ABE8.c)
 */

__int64 __fastcall IpAttachIpsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int *v7; // r12
  __int16 *v8; // rbx
  __int64 Pool2; // rax
  __int64 v13; // r8
  _QWORD *v14; // rdi
  unsigned int v15; // ebx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // dx
  char v18; // al
  char v19; // al
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  __int64 v21; // r8
  const wchar_t *v22; // r9
  NDIS_HANDLE v23; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v26; // rcx
  struct _IO_WORKITEM *v27; // rcx
  void *v28; // rcx
  struct _NDIS_GENERIC_OBJECT *v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+58h] [rbp-18h] BYREF

  v7 = (int *)(a2 - 19544);
  v8 = *(__int16 **)(a3 + 32);
  Parameters = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v8 && (unsigned __int16)*v8 >= 2u )
  {
    Pool2 = ExAllocatePool2(64LL, 136LL, 1666404425LL);
    v14 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      v15 = -1073741670;
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"IPS client (IPNG)");
      return v15;
    }
    *(_QWORD *)(Pool2 + 8) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    *(_DWORD *)(Pool2 + 24) = 1666404425;
    *(_QWORD *)(Pool2 + 16) = v7;
    *(_QWORD *)(Pool2 + 80) = a5;
    *(_QWORD *)(Pool2 + 88) = a4;
    *(_QWORD *)(Pool2 + 112) = a1;
    v16 = *v8;
    *((_WORD *)v14 + 30) = *v8;
    *(_OWORD *)((char *)v14 + 28) = *(_OWORD *)(v8 + 2);
    *(_OWORD *)((char *)v14 + 44) = *(_OWORD *)(v8 + 10);
    v17 = v16;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
        (const wchar_t *)v14 + 14);
      v17 = *((_WORD *)v14 + 30);
    }
    *((_BYTE *)v14 + 62) = *((_BYTE *)v8 + 38);
    if ( v17 < 3u )
      v18 = 0;
    else
      v18 = *((_BYTE *)v8 + 39);
    *((_BYTE *)v14 + 63) = v18;
    if ( v17 < 4u )
      v19 = 0;
    else
      v19 = *((_BYTE *)v8 + 48);
    *((_BYTE *)v14 + 64) = v19;
    v14[16] = *((_QWORD *)v8 + 5);
    GenericObject = NdisAllocateGenericObject(0LL, 0x6E535049u, 0);
    v14[12] = GenericObject;
    if ( !GenericObject )
    {
      v15 = -1073741670;
      if ( byte_1C0219083 < 0 )
      {
        v22 = L"IPS client ndis pool (IPNG)";
LABEL_28:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v21, v22);
        goto LABEL_29;
      }
      goto LABEL_29;
    }
    Parameters.Header = (NDIS_OBJECT_HEADER)1048960;
    Parameters.fAllocateNetBuffer = 1;
    Parameters.ContextSize = v8[18];
    Parameters.PoolTag = 1850953801;
    Parameters.ProtocolId = 2;
    v23 = NdisAllocateNetBufferListPool((NDIS_HANDLE)v14[12], &Parameters);
    v14[13] = v23;
    if ( !v23 )
    {
      v15 = -1073741670;
      if ( byte_1C0219083 < 0 )
      {
        v22 = L"IPS client NBL pool (IPNG)";
        goto LABEL_28;
      }
LABEL_29:
      v26 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v14[9];
      if ( v26 )
        ExFreeCacheAwareRundownProtection(v26);
      v27 = (struct _IO_WORKITEM *)v14[15];
      if ( v27 )
        IoFreeWorkItem(v27);
      v28 = (void *)v14[13];
      if ( v28 )
        NdisFreeNetBufferListPool(v28);
      v29 = (struct _NDIS_GENERIC_OBJECT *)v14[12];
      if ( v29 )
        NdisFreeGenericObject(v29);
      ExFreePoolWithTag(v14, 0);
      return v15;
    }
    WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
    v14[15] = WorkItem;
    if ( !WorkItem )
    {
      v15 = -1073741670;
      if ( byte_1C0219083 < 0 )
      {
        v22 = L"IPS client workitem (IPNG)";
        goto LABEL_28;
      }
      goto LABEL_29;
    }
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63535049u);
    v14[9] = CacheAwareRundownProtection;
    if ( !CacheAwareRundownProtection )
    {
      v15 = -1073741670;
      if ( byte_1C0219083 < 0 )
      {
        v22 = L"IPS client rundown object (IPNG)";
        goto LABEL_28;
      }
      goto LABEL_29;
    }
    *a6 = v14;
    *a7 = *(_QWORD *)(a2 + 80);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 88), &LockHandle);
    while ( *(_DWORD *)(a2 + 96) )
      ;
    v30 = (_QWORD *)(a2 + 104);
    v31 = *(_QWORD *)(a2 + 104);
    if ( *(_QWORD *)(v31 + 8) != a2 + 104 )
      __fastfail(3u);
    *v14 = v31;
    v14[1] = v30;
    *(_QWORD *)(v31 + 8) = v14;
    *v30 = v14;
    if ( *((_BYTE *)v14 + 64) )
      goto LABEL_53;
    v32 = *(_DWORD *)(a2 + 124) + 1;
    *(_DWORD *)(a2 + 124) = v32;
    v31 = v32;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v32, (_DWORD)v14 + 28, v32);
      v31 = *(unsigned int *)(a2 + 124);
    }
    if ( (_DWORD)v31 != 1 )
      goto LABEL_53;
    IppIpsNotifyNlClientsOnAllInterfaces(v14);
    if ( v7 == &Ipv4Global )
    {
      _interlockedbittestandset(&UroDisabledMask, 4u);
    }
    else
    {
      if ( v7 != &Ipv6Global )
      {
LABEL_53:
        if ( !*((_BYTE *)v14 + 63) )
        {
          v33 = *(_DWORD *)(a2 + 120) + 1;
          *(_DWORD *)(a2 + 120) = v33;
          v31 = v33;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
          {
            WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v33, (_DWORD)v14 + 28, v33);
            v31 = *(unsigned int *)(a2 + 120);
          }
          if ( (_DWORD)v31 == 1 )
          {
            IppIpsNotifyNlClientsOnAllInterfaces(v14);
            if ( v7 == &Ipv4Global )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 4u);
            }
            else if ( v7 == &Ipv6Global )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 5u);
            }
          }
        }
        LOBYTE(v31) = 1;
        IppUpdateIpsServiceChainsForClient(v14, v31);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
            (const wchar_t *)v14 + 14);
        }
        return v15;
      }
      _interlockedbittestandset(&UroDisabledMask, 5u);
    }
    _InterlockedIncrement(&UdpUsoEpoch);
    goto LABEL_53;
  }
  v15 = -1073741811;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
      -1073741811);
  }
  return v15;
}
