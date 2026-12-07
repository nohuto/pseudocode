/*
 * XREFs of IpGetAllTunnelPhysicalInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppCreatePhysicalInterfaceRequest
 *     IppProcessPhysicalInterfaceRequest
 *     memcmp
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 a1)
{
  __int64 v1; // rax
  _OWORD *v2; // rsi
  _DWORD *v4; // r14
  __int64 v5; // rbp
  __int16 v6; // ax
  int PhysicalInterfaceRequest; // edi
  volatile signed __int32 *v8; // r15
  KIRQL v9; // r13
  _QWORD *v10; // r12
  _QWORD *i; // rbx
  _QWORD *v12; // rsi
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  char v16; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(_OWORD **)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 16);
  P = 0LL;
  v5 = *(_QWORD *)(v1 + 32);
  v16 = 0;
  if ( !v2 )
  {
    return (unsigned int)-1073741811;
  }
  *v2 = 0LL;
  v6 = *(_WORD *)v4;
  if ( *(_WORD *)(v5 + 28) != *(_WORD *)v4 || v6 != 23 && v6 != 2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( v4[68] != (unsigned int)PsGetCurrentProcessId() )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    PhysicalInterfaceRequest = IppCreatePhysicalInterfaceRequest(a1, (LARGE_INTEGER)v5, (LARGE_INTEGER **)&P);
    if ( PhysicalInterfaceRequest >= 0 )
    {
      v8 = (volatile signed __int32 *)P;
      PhysicalInterfaceRequest = IppProcessPhysicalInterfaceRequest(a1, v5, (__int64)P);
      if ( *(_DWORD *)v2 != 259 && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(P, 'gnpI');
      }
      if ( PhysicalInterfaceRequest || *(_DWORD *)v2 != 259 )
      {
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 22568));
        v10 = (_QWORD *)(16LL * ((v4[68] ^ v4[66]) % 7u) + v5 + 22456);
        for ( i = (_QWORD *)*v10; ; i = (_QWORD *)*i )
        {
          if ( i == v10 )
          {
            goto LABEL_28;
          }
          v12 = i - 2;
          if ( !memcmp(v4, i + 8, 0x118uLL) )
          {
            break;
          }
        }
        if ( i == (_QWORD *)16 )
        {
LABEL_28:
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 22568), v9);
          return (unsigned int)-1073741275;
        }
        if ( (v12[8] & 8) != 0 )
        {
          v13 = (_QWORD *)*i;
          if ( *(_QWORD **)(*i + 8LL) != i || (v14 = (_QWORD *)v12[3], (_QWORD *)*v14 != i) )
          {
            __fastfail(3u);
          }
          *v14 = v13;
          v13[1] = v14;
          *((_DWORD *)v12 + 16) &= ~8u;
        }
        KeAcquireSpinLockAtDpcLevel(i - 2);
        *((_DWORD *)v12 + 16) |= 4u;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 22584));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v5 + 22576), (__int64)(v12 + 4), (__int64)&v16);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 22584));
        KeReleaseSpinLockFromDpcLevel(v12);
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 22568), v9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(v12, 'gnpI');
        }
      }
    }
    return (unsigned int)PhysicalInterfaceRequest;
  }
  return 3221225485LL;
}
