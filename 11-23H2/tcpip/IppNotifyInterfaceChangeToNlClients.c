/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C008E0B8
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0089020 (IpFlcDeleteInterface.c)
 *     IpFlcPnpEvent @ 0x1C008B660 (IpFlcPnpEvent.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008D100 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcAddInterface @ 0x1C008F210 (IpFlcAddInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C017EAC0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 *     IppQueryInterface @ 0x1C008E24C (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  _QWORD *i; // rsi
  void (__fastcall *v7)(__int128 *, _OWORD *, __int64); // rax
  __int64 v8; // r8
  void (__fastcall *v9)(__int128 *, _OWORD *); // rax
  void (__fastcall *v10)(__int128 *); // rax
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v12[3]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v2 = *a1;
  NewIrql = 0;
  v5 = *(_QWORD *)(v2 + 40);
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  IppQueryInterface(a1, v12);
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 464), &NewIrql);
  for ( i = *(_QWORD **)(v5 + 480); i != (_QWORD *)(v5 + 480); i = (_QWORD *)*i )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(i[3] + 4LL) + 556)) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
    KeLowerIrql(NewIrql);
    *(_QWORD *)&v11 = i[2];
    *((_QWORD *)&v11 + 1) = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v9 = *(void (__fastcall **)(__int128 *, _OWORD *))(i[3] + 40LL);
          if ( v9 )
            v9(&v11, v12);
          goto LABEL_8;
        case 2:
          v10 = *(void (__fastcall **)(__int128 *))(i[3] + 48LL);
          goto LABEL_16;
        case 3:
          v10 = *(void (__fastcall **)(__int128 *))(i[3] + 56LL);
LABEL_16:
          if ( v10 )
            v10(&v11);
          goto LABEL_8;
        case 4:
          v7 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
          if ( !v7 )
            goto LABEL_8;
          v8 = 1LL;
          break;
        case 5:
          v7 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
          if ( !v7 )
            goto LABEL_8;
          v8 = 2LL;
          break;
        default:
          goto LABEL_8;
      }
      goto LABEL_7;
    }
    v7 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
    if ( v7 )
    {
      v8 = 0LL;
LABEL_7:
      v7(&v11, v12, v8);
    }
LABEL_8:
    NewIrql = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 464));
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
  KeLowerIrql(NewIrql);
}
