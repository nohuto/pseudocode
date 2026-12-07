/*
 * XREFs of RawCloseEndpoint
 * Callers:
 *     RawActivateEndpointBindRequestComplete
 *     RawCreateAndActivateEndpointCreateRequestComplete
 *     RawCreateEndpoint
 *     RawCreateEndpointWorkQueueRoutine
 *     RawTlProviderCloseEndpoint
 *     RawTlProviderMessage
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0p_EtwWriteTransfer
 *     RawCleanupEndpoint
 *     RtlAcquireReadLockAtDpcLevel
 *     WfpAleEndpointDeactivationHandler
 */

__int64 __fastcall RawCloseEndpoint(PVOID P, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  GUID v10; // [rsp+38h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)P, &LockHandle);
  while ( *((_DWORD *)P + 2) )
  {
    ;
  }
  if ( a2 )
  {
    *((_QWORD *)P + 18) = *a2;
    *((_QWORD *)P + 19) = a2[1];
  }
  else
  {
    *((_QWORD *)P + 18) = 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&RawEndpointMrswLock);
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    *(_QWORD *)v10.Data4 = 0LL;
    *(_QWORD *)&v10.Data1 = P;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RAW_CLOSE_ENDPOINT, &v10, P);
  }
  v4 = *((_DWORD *)P + 6);
  if ( (v4 & 2) != 0 )
  {
    *((_DWORD *)P + 6) = v4 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C021FEC8);
    v5 = *((_QWORD *)P + 11);
    if ( v5 )
    {
      WfpAleEndpointDeactivationHandler((__int64)P, 5, v5);
    }
  }
  else
  {
    _InterlockedDecrement(&dword_1C021FEC8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)P, v6, v7);
  }
  return 259LL;
}
