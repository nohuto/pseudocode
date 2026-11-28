/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0001C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C00047E0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000D470 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_IsrDpc @ 0x1C0016FA0 (USBPORT_IsrDpc.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0037250 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003738C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORTRTPM_CompleteHubWWIrp @ 0x1C00418A0 (USBPORTRTPM_CompleteHubWWIrp.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C00093A0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000F4B0 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C0010740 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0035F98 (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Invalidate(__int64 a1)
{
  ULONG_PTR v1; // rbp
  __int64 v3; // rcx
  __int64 RootHubPdoExt; // rax
  __int64 v5; // r13
  ULONG_PTR v6; // rcx
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // r12
  _QWORD *v9; // r14
  ULONG_PTR v10; // rbx
  KIRQL v11; // al
  KIRQL v12; // si
  int v13; // eax
  ULONG_PTR v14; // rbx
  int v15; // edi
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  PVOID SystemArgument1; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  SystemArgument1 = 0LL;
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v3 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v3 = 1447651442;
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v5 = RootHubPdoExt;
  if ( RootHubPdoExt )
  {
    v6 = *(_QWORD *)(RootHubPdoExt + 1032);
    if ( v6 )
    {
      v7 = USBPORT_EndpointFromHandle(v6);
      v8 = v7;
      if ( *(_DWORD *)(v7 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v7, 0x50456368uLL, 0LL);
      if ( *(_DWORD *)(v7 + 504) == 2 )
      {
        v9 = (_QWORD *)USBPORT_Core_AllocIoRequest(a1, 0LL, 1885620306LL);
        if ( v9 )
        {
          v10 = *(_QWORD *)(a1 + 64);
          USBPORT_AssertSig(v10);
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 4608));
          *(_DWORD *)(v10 + 4616) = 1;
          v12 = v11;
          v13 = USBPORT_iReferenceEndpoint(a1, v8, (unsigned int)&SystemArgument1, v5, 1752322117);
          v14 = *(_QWORD *)(a1 + 64);
          v15 = v13;
          USBPORT_AssertSig(v14);
          *(_DWORD *)(v14 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), v12);
          if ( v15 >= 0 && KeInsertQueueDpc((PRKDPC)(v1 + 4792), SystemArgument1, v9) )
          {
            *(_DWORD *)(v8 + 504) = 3;
          }
          else
          {
            USBPORT_Core_GetIoRequestFromObject(v9[2], v9);
            USBPORT_Core_FreeIoRequest(v9);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1056), NewIrql);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 1116) )
      USBPORT_CompleteHubPdoWaitWake(a1, 0LL);
  }
}
