/*
 * XREFs of IppNotifyRouteChangeAtPassive @ 0x1C0099A70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppDereferenceNsiClientContext @ 0x1C00AC4B4 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C01B6998 (Ipv6pUpdatePrefixBasedAddress.c)
 */

void __fastcall IppNotifyRouteChangeAtPassive(_QWORD *P)
{
  _QWORD *v1; // rbx
  __int64 v3; // r15
  _DWORD *v4; // r12
  __int64 v5; // rsi
  _QWORD *v6; // r13
  int v7; // eax
  int v8; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[8]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+B0h] [rbp+30h] BYREF

  v1 = (_QWORD *)P[2];
  v3 = *(_QWORD *)(*v1 + 48LL);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  v11 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v10, 0, sizeof(v10));
  v10[0] = *v6;
  LOWORD(v10[1]) = 16;
  v10[2] = v1 + 1;
  LODWORD(v10[3]) = 48;
  if ( (int *)v5 != &Ipv4Global )
    LODWORD(v10[3]) = 72;
  v7 = *((_DWORD *)P + 6);
  LODWORD(v10[4]) = 0;
  HIDWORD(v10[1]) = v7;
  if ( v7 == 2 )
  {
    v8 = *(_DWORD *)(*v1 + 112LL);
    v10[5] = &v11;
    v11 = v8;
    v10[6] = 0x1000000004LL;
  }
  LODWORD(v10[7]) = *v4;
  (*(void (__fastcall **)(_QWORD *))(v6[1] + 8LL))(v10);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
  while ( *(_DWORD *)(v3 + 400) )
    ;
  if ( (int *)v5 != &Ipv4Global && (*(_BYTE *)(*(_QWORD *)(*v1 + 48LL) + 408LL) & 2) != 0 )
    Ipv6pUpdatePrefixBasedAddress(*v1, v1 + 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceRoute(*v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}
