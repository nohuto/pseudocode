/*
 * XREFs of IpSetAllTunnelPhysicalInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest
 *     IppFindPhysicalInterfaceRequest
 *     IppRemovePhysicalInterfaceRequest
 */

__int64 __fastcall IpSetAllTunnelPhysicalInterface(__int64 a1)
{
  unsigned int v1; // edi
  _DWORD *v2; // rsi
  __int64 v4; // r14
  KIRQL v6; // r15
  __int64 v7; // rdx
  KSPIN_LOCK *PhysicalInterfaceRequest; // rax
  KSPIN_LOCK *v9; // rsi
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *(_DWORD **)(a1 + 16);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v10 = 0;
  if ( (*(_WORD *)v2 == 2 || *(_WORD *)v2 == 23) && v2[68] == (unsigned int)PsGetCurrentProcessId() )
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
    {
      return 3221225485LL;
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 22568));
    PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v4 + 22456, v7, v2);
    v9 = PhysicalInterfaceRequest;
    if ( PhysicalInterfaceRequest )
    {
      IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
      KeAcquireSpinLockAtDpcLevel(v9);
      *((_DWORD *)v9 + 16) |= 4u;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 22584));
      RtlCleanupTimerWheelEntry(*(_QWORD *)(v4 + 22576), (__int64)(v9 + 4), (__int64)&v10);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 22584));
      KeReleaseSpinLockFromDpcLevel(v9);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 22568), v6);
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v9);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 22568), v6);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
