/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C006C640
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 * Callees:
 *     IppRouteSetGetNextExpirationTick @ 0x1C006BA50 (IppRouteSetGetNextExpirationTick.c)
 *     IppMfeSetGetNextExpirationTick @ 0x1C006BAF8 (IppMfeSetGetNextExpirationTick.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006BBC4 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006D1E4 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // r13d
  _QWORD *v5; // r12
  _QWORD *i; // rax
  __int64 v7; // rdi
  unsigned int NextExpirationTimerWheelTick; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v12; // r15
  __int64 v13; // rdi
  unsigned int LockArray_high; // ebx
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r10
  int v19; // edx
  __int64 v20; // r10
  int v21; // edx
  __int64 v22; // r10
  int v23; // edx
  __int64 v24; // r10
  char v25; // bl
  unsigned int v26; // [rsp+60h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+68h] [rbp+48h]
  _QWORD *v28; // [rsp+70h] [rbp+50h]

  v27 = a2;
  v2 = 0;
  if ( !*(_BYTE *)a1 )
    return v2;
  v26 = 0;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848));
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 19836) )
    goto LABEL_6;
  do
  {
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 19840) + 16LL * v4);
    for ( i = (_QWORD *)*v5; ; i = (_QWORD *)*v28 )
    {
      v28 = i;
      if ( i == v5 )
        break;
      v12 = (__int64)(i - 6);
      _InterlockedIncrement((volatile signed __int32 *)i - 4);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      v13 = (__int64)(i + 90);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v13, LockArray_high);
      v15 = *(_DWORD *)(v12 + 1088);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v13 + 8)) + 1LL) << 6) + v13));
      v16 = *(_QWORD *)(v12 + 40);
      if ( !v15 || v26 && (int)(v15 - v26) >= 0 )
      {
        if ( v26 != v15 )
          goto LABEL_30;
      }
      else
      {
        v26 = v15;
        *(_DWORD *)(v16 + 22952) = 0;
      }
      *(_DWORD *)(v16 + 22952) |= 1u;
LABEL_30:
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v26) )
        *(_DWORD *)(v18 + 22952) = 0;
      if ( v26 == v17 )
        *(_DWORD *)(v18 + 22952) |= 2u;
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 344))(v12 + 144, v27);
      RtlUpdateNextExpirationTick(&v26);
      IppRouteSetGetNextExpirationTick(v12);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v26) )
        *(_DWORD *)(v20 + 22952) = 0;
      if ( v26 == v19 )
        *(_DWORD *)(v20 + 22952) |= 0x1000u;
      IppMfeSetGetNextExpirationTick(v12);
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v26) )
        *(_DWORD *)(v22 + 22952) = 0;
      if ( v26 == v21 )
        *(_DWORD *)(v22 + 22952) |= 0x2000u;
      if ( *(int **)(v12 + 40) == &Ipv4Global )
      {
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v12 + 1664));
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 1672));
      }
      if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v26) )
        *(_DWORD *)(v24 + 22952) = 0;
      if ( v26 == v23 )
        *(_DWORD *)(v24 + 22952) |= 0x4000u;
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848));
      v25 = *(_BYTE *)(v12 + 64);
      IppDereferenceCompartment((PVOID)v12);
      if ( (v25 & 1) != 0 )
      {
        RtlUpdateNextExpirationTick(&v26);
        break;
      }
    }
    ++v4;
  }
  while ( v4 < *(_DWORD *)(a1 + 19836) );
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  if ( v26 )
    v2 = v26;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22320));
  v7 = *(_QWORD *)(a1 + 22408);
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v7);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
    RtlSuspendTimerWheel(v7);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 22320));
  if ( NextExpirationTimerWheelTick && (!v2 || (int)(NextExpirationTimerWheelTick - v2) < 0) )
  {
    *(_DWORD *)(a1 + 22952) = 0;
    v2 = NextExpirationTimerWheelTick;
  }
  if ( v2 == NextExpirationTimerWheelTick )
    *(_DWORD *)(a1 + 22952) |= 0x8000u;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20032));
  v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20024));
  if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20024)) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20024));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20032));
  if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
  {
    *(_DWORD *)(a1 + 22952) = 0;
    v2 = v9;
  }
  if ( v2 == v9 )
    *(_DWORD *)(a1 + 22952) |= 0x10000u;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22584));
  v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 22576));
  if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22576)) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22576));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 22584));
  if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
  {
    *(_DWORD *)(a1 + 22952) = 0;
    v2 = v10;
  }
  if ( v2 == v10 )
    *(_DWORD *)(a1 + 22952) |= 0x20000u;
  return v2;
}
