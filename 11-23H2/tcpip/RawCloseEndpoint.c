/*
 * XREFs of RawCloseEndpoint @ 0x1C00A1FC8
 * Callers:
 *     RawCreateEndpoint @ 0x1C00A1210 (RawCreateEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A13E0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderCloseEndpoint @ 0x1C00A1FB0 (RawTlProviderCloseEndpoint.c)
 *     RawTlProviderMessage @ 0x1C00A24F0 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00A2620 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C015A0D0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x1C0014310 (WfpAleEndpointDeactivationHandler.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00DD09C (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 P, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)P, &LockHandle);
  while ( *(_DWORD *)(P + 8) )
    ;
  if ( a2 )
  {
    *(_QWORD *)(P + 144) = *a2;
    *(_QWORD *)(P + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(P + 144) = 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&RawEndpointMrswLock);
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v8[1] = 0LL;
    v8[0] = P;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RAW_CLOSE_ENDPOINT, v8, P);
  }
  v4 = *(_DWORD *)(P + 24);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(P + 24) = v4 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C021FEC8);
    v5 = *(_QWORD *)(P + 88);
    if ( v5 )
      WfpAleEndpointDeactivationHandler(P, 5, v5);
  }
  else
  {
    _InterlockedDecrement(&dword_1C021FEC8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)P);
  return 259LL;
}
