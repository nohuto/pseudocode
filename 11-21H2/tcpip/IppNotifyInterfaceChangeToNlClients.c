/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C009640C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 *     IpFlcPnpEvent @ 0x1C0093890 (IpFlcPnpEvent.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00962A0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01705A0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNlClient @ 0x1C006F7A0 (IppDereferenceNlClient.c)
 *     IppQueryInterface @ 0x1C0097468 (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  _QWORD *i; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  signed __int32 v9; // eax
  void (__fastcall *v10)(__int128 *, _OWORD *, __int64); // rax
  __int64 v11; // r8
  void (__fastcall *v12)(__int128 *, _OWORD *); // rax
  void (__fastcall *v13)(__int128 *); // rax
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v15[3]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *a1;
  NewIrql = 0;
  v5 = *(_QWORD *)(v2 + 40);
  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  IppQueryInterface(a1, v15);
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 464), &NewIrql);
  for ( i = *(_QWORD **)(v5 + 480); i != (_QWORD *)(v5 + 480); i = (_QWORD *)*i )
  {
    v7 = *(i - 2);
    v8 = 9LL * *(unsigned __int16 *)(i[3] + 4LL);
    while ( 1 )
    {
      v9 = *(_DWORD *)(v7 + 8 * v8 + 556);
      if ( (v9 & 1) != 0 )
        break;
      if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 8 * v8 + 556), v9 + 2, v9) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
        KeLowerIrql(NewIrql);
        *(_QWORD *)&v14 = i[2];
        *((_QWORD *)&v14 + 1) = a1;
        if ( !a2 )
        {
          v10 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
          if ( v10 )
          {
            v11 = 0LL;
            goto LABEL_8;
          }
          goto LABEL_9;
        }
        if ( a2 == 1 )
        {
          v12 = *(void (__fastcall **)(__int128 *, _OWORD *))(i[3] + 40LL);
          if ( v12 )
            v12(&v14, v15);
          goto LABEL_9;
        }
        if ( a2 == 2 )
        {
          v13 = *(void (__fastcall **)(__int128 *))(i[3] + 48LL);
        }
        else
        {
          if ( a2 != 3 )
          {
            if ( a2 == 4 )
            {
              v10 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
              if ( !v10 )
                goto LABEL_9;
              v11 = 1LL;
            }
            else
            {
              if ( a2 != 5 )
                goto LABEL_9;
              v10 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
              if ( !v10 )
                goto LABEL_9;
              v11 = 2LL;
            }
LABEL_8:
            v10(&v14, v15, v11);
LABEL_9:
            NewIrql = KfRaiseIrql(2u);
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 464));
            IppDereferenceNlClient(i - 2);
            break;
          }
          v13 = *(void (__fastcall **)(__int128 *))(i[3] + 56LL);
        }
        if ( v13 )
          v13(&v14);
        goto LABEL_9;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
  KeLowerIrql(NewIrql);
}
