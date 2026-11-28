/*
 * XREFs of USBPORT_CloseEndpoint @ 0x1C0013D78
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000867C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0008D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_CloseEndpointRefList @ 0x1C00126C0 (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C0012AF0 (MPx_FreeBandwidth.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C001370C (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0013854 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x1C0013F1C (USBPORT_FreeEndpointForwardProgressContext.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0013F4C (MPf_DbgFreeEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0036F10 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003A1F4 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_DereferenceTt @ 0x1C003A6A8 (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_CloseEndpoint(int *a1, __int64 a2, ULONG_PTR a3)
{
  int *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // rdx
  __int64 v11; // rdx
  void *v12; // rcx
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  KIRQL v18; // si
  _QWORD **v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  struct _MDL *v23; // rcx
  void *v24; // rcx
  _QWORD **v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx
  _QWORD *v28; // rdi
  struct _MDL *v29; // rcx
  void *v30; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  USBPORT_AssertSig((ULONG_PTR)a1, *a1, 0x48766544u);
  v6 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
  USBPORT_EtwWriteHcDeviceEndpoint(a2, (__int64)a1, a3, &USBPORT_ETW_EVENT_ENDPOINT_CLOSE);
  v7 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1346727011;
    *(_QWORD *)(v8 + 8) = a3;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = a1;
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) != 0 && *(_DWORD *)(a3 + 444) == 3 )
    USBPORT_Ev_Rh_IntrEp_Close(a2);
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 5u, 2);
  v9 = (*(_DWORD *)(a3 + 32) & 0x1000) == 0;
  memset(&Event, 0, sizeof(Event));
  if ( !v9 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (unsigned int)USBPORT_ClearTtBuffer(a2, a1, a3, &Event) == 259 )
    {
      v14 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 827815028;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
      }
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v16 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v17 = 844592244;
        *(_QWORD *)(v17 + 8) = 0LL;
        *(_QWORD *)(v17 + 16) = 0LL;
        *(_QWORD *)(v17 + 24) = 0LL;
      }
    }
  }
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 2u, 4);
  MPx_FreeBandwidth((__int64)v6, a3);
  v10 = *(_QWORD *)(a3 + 64);
  if ( v10 )
  {
    USBPORT_DereferenceTt(a2, v10, a3, 1414819941LL);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  USBPORT_CloseEndpointRefList(a2, a3);
  USBPORT_SetGlobalEndpointState(a2, a3, 3);
  MPf_DbgFreeEndpoint(v6, a3);
  v11 = *(_QWORD *)(a3 + 416);
  if ( v11 )
    USBPORT_HalFreeCommonBufferToFreeList(a2, v11);
  v12 = *(void **)(a3 + 496);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  USBPORT_FreeEndpointForwardProgressContext(a3);
  v13 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v13 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc(v13);
    while ( 1 )
    {
      v19 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 24LL);
      v20 = *v19;
      if ( *v19 == v19 )
        break;
      if ( (_QWORD **)v20[1] != v19 || (v21 = (_QWORD *)*v20, *(_QWORD **)(*v20 + 8LL) != v20) )
LABEL_41:
        __fastfail(3u);
      *v19 = v21;
      v22 = v20 - 1;
      v21[1] = v19;
      v23 = (struct _MDL *)v20[6];
      if ( v23 )
        IoFreeMdl(v23);
      v24 = (void *)v22[5];
      if ( v24 )
      {
        if ( *((_BYTE *)v22 + 48) )
          MmFreeContiguousMemory(v24);
        else
          ExFreePoolWithTag(v24, 0);
      }
      ExFreePoolWithTag(v22, 0);
    }
    while ( 1 )
    {
      v25 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 8LL);
      v26 = *v25;
      if ( *v25 == v25 )
        break;
      if ( (_QWORD **)v26[1] != v25 )
        goto LABEL_41;
      v27 = (_QWORD *)*v26;
      if ( *(_QWORD **)(*v26 + 8LL) != v26 )
        goto LABEL_41;
      *v25 = v27;
      v28 = v26 - 1;
      v27[1] = v25;
      v29 = (struct _MDL *)v26[6];
      if ( v29 )
        IoFreeMdl(v29);
      v30 = (void *)v28[5];
      if ( v30 )
      {
        if ( *((_BYTE *)v28 + 48) )
          MmFreeContiguousMemory(v30);
        else
          ExFreePoolWithTag(v30, 0);
      }
      ExFreePoolWithTag(v28, 0);
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a3 + 24), v18);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
