/*
 * XREFs of ndisReportTimeoutWaitingForExternalDriver
 * Callers:
 *     ndisFindSomeoneToBlame
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisLiveBugCheck@@YAX_K000@Z
 *     ?ndisMLiveBugCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_K111@Z
 *     ndisGetMiniportFromObject
 */

void __fastcall ndisReportTimeoutWaitingForExternalDriver(unsigned int a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rsi
  struct _NDIS_MINIPORT_BLOCK *MiniportFromObject; // rbx
  bool v5; // cl
  ULONG VerifierFlags; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1;
  MiniportFromObject = (struct _NDIS_MINIPORT_BLOCK *)ndisGetMiniportFromObject(*(_QWORD *)(a2 + 16));
  v5 = 0;
  if ( MmIsDriverVerifying((struct _DRIVER_OBJECT *)ndisDriverObject) )
  {
    VerifierFlags = 0;
    if ( MmIsVerifierEnabled(&VerifierFlags) < 0 || (VerifierFlags & 0x400000) == 0 )
    {
      v5 = 1;
    }
  }
  if ( MiniportFromObject
    && (MiniportFromObject->AoAc
     && MiniportFromObject->DriverHandle->HookType == NdisMiniportHookDriverTypeWdi
     && !ndisWatchdogForceBugCheckForWDI
     || (_DWORD)v2 == 39
     && MiniportFromObject->DriverHandle->HookType == NdisMiniportHookDriverTypeWdi
     && !ndisBugCheckOnReenumerationTimeout)
    || v5 )
  {
    ndisBugCheckEx(0x25uLL, v2, a2, *(_QWORD *)(a2 + 40));
  }
  if ( (_BYTE)KdDebuggerNotPresent )
  {
    if ( !MiniportFromObject || (_DWORD)v2 == 34 )
    {
      ndisLiveBugCheck(37LL, v2, a2, *(_QWORD *)(a2 + 40));
    }
    else
    {
      ndisMLiveBugCheck(MiniportFromObject, 37LL, v2, a2, *(_QWORD *)(a2 + 40));
    }
  }
}
