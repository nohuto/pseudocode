/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x1C017F0CC
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C00CA618 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0093D0C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009432C (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  __int64 v2; // rsi
  char v5; // r12
  _QWORD *v6; // r15
  _QWORD *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r9
  _QWORD *v10; // rbx
  _QWORD *v12; // [rsp+38h] [rbp-59h]
  __int128 v13; // [rsp+40h] [rbp-51h] BYREF
  __int64 v14; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+58h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+70h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v18[2]; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = a1 + 19864;
  v14 = 0LL;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  memset(&v15, 0, sizeof(v15));
  memset(v18, 0, sizeof(v18));
  v13 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 19864), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( *(_BYTE *)(a1 + 19716) != a2 )
  {
    v6 = (_QWORD *)(a1 + 19880);
    *(_BYTE *)(a1 + 19716) = a2;
    v7 = *(_QWORD **)(a1 + 19880);
    v12 = (_QWORD *)(a1 + 19880);
    while ( v7 != v6 )
    {
      v8 = (__int64)(v7 - 20);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 29, &v16);
      while ( *((_DWORD *)v7 + 60) )
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 296), &v15);
      while ( *(_DWORD *)(v8 + 304) )
        ;
      v10 = *(_QWORD **)(v8 + 368);
      if ( v10 != (_QWORD *)(v8 + 368) )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v10 - 8), 1LL, 0LL, v9) )
              v5 = 1;
          }
          else
          {
            *(_QWORD *)&v13 = *(v10 - 4);
            *((_QWORD *)&v13 + 1) = v18;
            LODWORD(v14) = 32;
            if ( (*(int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v8 + 120) + 24LL) + 24LL))(&v13) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v10 - 8), LODWORD(v18[0]), DWORD1(v18[0]), v9) )
            {
              v5 = 1;
            }
          }
          v10 = (_QWORD *)*v10;
        }
        while ( v10 != (_QWORD *)(v8 + 368) );
        v6 = v12;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
      if ( v5 )
        IppResetAutoConfiguredSettings(v8, 8LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
      v7 = (_QWORD *)*v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
