/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x1C0171730
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C00B5EA0 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009C698 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009CE78 (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  __int64 v2; // rsi
  char v5; // r12
  _QWORD *v6; // r15
  _QWORD *v7; // rdi
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  _QWORD *v11; // [rsp+38h] [rbp-59h]
  __int128 v12; // [rsp+40h] [rbp-51h] BYREF
  __int64 v13; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+58h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+70h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v17[2]; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = a1 + 19864;
  v13 = 0LL;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v15, 0, sizeof(v15));
  memset(&v14, 0, sizeof(v14));
  memset(v17, 0, sizeof(v17));
  v12 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 19864), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( *(_BYTE *)(a1 + 19716) != a2 )
  {
    v6 = (_QWORD *)(a1 + 19880);
    *(_BYTE *)(a1 + 19716) = a2;
    v7 = *(_QWORD **)(a1 + 19880);
    v11 = (_QWORD *)(a1 + 19880);
    while ( v7 != v6 )
    {
      v8 = (__int64)(v7 - 20);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 29, &v15);
      while ( *((_DWORD *)v7 + 60) )
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 296), &v14);
      while ( *(_DWORD *)(v8 + 304) )
        ;
      v9 = *(_QWORD **)(v8 + 368);
      if ( v9 != (_QWORD *)(v8 + 368) )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v9 - 8), 1LL, 0LL) )
              v5 = 1;
          }
          else
          {
            *(_QWORD *)&v12 = *(v9 - 4);
            *((_QWORD *)&v12 + 1) = v17;
            LODWORD(v13) = 32;
            if ( (*(int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v8 + 120) + 24LL) + 24LL))(&v12) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v9 - 8), LODWORD(v17[0]), DWORD1(v17[0])) )
            {
              v5 = 1;
            }
          }
          v9 = (_QWORD *)*v9;
        }
        while ( v9 != (_QWORD *)(v8 + 368) );
        v6 = v11;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
      if ( v5 )
        IppResetAutoConfiguredSettings(v8, 8u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
      v7 = (_QWORD *)*v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
