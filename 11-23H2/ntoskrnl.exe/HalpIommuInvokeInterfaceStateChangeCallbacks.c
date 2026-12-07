/*
 * XREFs of HalpIommuInvokeInterfaceStateChangeCallbacks
 * Callers:
 *     HalpNotifyIommuDomainPolicyChange
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuDeviceGetDomainTypes
 *     KeAbPostRelease
 */

signed __int32 __fastcall HalpIommuInvokeInterfaceStateChangeCallbacks(__int64 a1, char a2)
{
  __int64 i; // rdi
  __int64 v5; // rcx
  int DomainTypes; // eax
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+44h] [rbp+1Ch]

  v8 = 0;
  v9 = 0;
  ExAcquirePushLockExclusiveEx(&IommuInterfaceStateChangeCallbackPushLock, 0);
  for ( i = IommuInterfaceStateChangeCallbackListHead;
        (__int64 *)i != &IommuInterfaceStateChangeCallbackListHead;
        i = *(_QWORD *)i )
  {
    v5 = *(_QWORD *)(i + 32);
    if ( *(_QWORD *)(v5 + 8) == a1 )
    {
      if ( (a2 & 1) != 0 && (*(_DWORD *)(i + 40) & 1) != 0 )
      {
        DomainTypes = HalpIommuDeviceGetDomainTypes(v5);
        if ( *(_DWORD *)(i + 44) != DomainTypes )
        {
          *(_DWORD *)(i + 44) = DomainTypes;
          v8 |= 1u;
          v9 = DomainTypes;
          (*(void (__fastcall **)(int *, _QWORD))(i + 16))(&v8, *(_QWORD *)(i + 24));
        }
      }
      break;
    }
  }
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
          0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
  }
  return KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
}
