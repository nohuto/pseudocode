/*
 * XREFs of IommuRegisterInterfaceStateChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuDeviceGetDomainTypes
 *     HalpMmAllocCtxAlloc
 *     KeAbPostRelease
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IommuRegisterInterfaceStateChangeCallback(
        void (__fastcall *a1)(__int64, __int64),
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned int v4; // ebx
  _QWORD *v9; // rax
  __int64 v10; // rdi
  __int64 *v11; // rax

  v4 = 0;
  if ( *a4 )
  {
    if ( *(_QWORD *)(a3 + 72) )
    {
      return (unsigned int)-1073741823;
    }
    else
    {
      v9 = (_QWORD *)HalpMmAllocCtxAlloc((__int64)a1, 48LL);
      v10 = (__int64)v9;
      if ( v9 )
      {
        *v9 = 0LL;
        v9[1] = 0LL;
        v9[4] = 0LL;
        v9[5] = 0LL;
        v9[2] = a1;
        v9[3] = a2;
        ObfReferenceObjectWithTag(*(PVOID *)(a3 + 8), 'DlaH');
        *(_QWORD *)(v10 + 32) = a3;
        *(_QWORD *)(a3 + 72) = v10;
        ExAcquirePushLockExclusiveEx(&IommuInterfaceStateChangeCallbackPushLock, 0);
        *(_DWORD *)(v10 + 40) = *a4;
        if ( (*a4 & 1) != 0 )
        {
          *(_DWORD *)(v10 + 44) = HalpIommuDeviceGetDomainTypes(a3);
        }
        a1(v10 + 40, a2);
        v11 = (__int64 *)qword_140C60198;
        if ( *(__int64 **)qword_140C60198 != &IommuInterfaceStateChangeCallbackListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v10 = &IommuInterfaceStateChangeCallbackListHead;
        *(_QWORD *)(v10 + 8) = v11;
        *v11 = v10;
        qword_140C60198 = v10;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
        }
        KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741582;
  }
  return v4;
}
