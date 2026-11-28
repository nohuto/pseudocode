/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C0082270
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00DD6C2 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019D1A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  _DWORD *v4; // r12
  __int64 v5; // r14
  _QWORD *v6; // r13
  unsigned int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // edx
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  int v12; // ecx
  bool v13; // zf
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // al
  void *v17; // rdi
  KIRQL NewIrql[16]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v19[4]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v20; // [rsp+78h] [rbp+7h] BYREF
  __int128 v21; // [rsp+88h] [rbp+17h] BYREF
  int v22; // [rsp+98h] [rbp+27h]

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v22 = 0;
  v7 = 0;
  v21 = 0LL;
  v8 = *(_QWORD *)(v5 + 16);
  NewIrql[0] = 0;
  v9 = *(unsigned __int16 *)(v8 + 6);
  if ( *((_BYTE *)P + 28) )
  {
    *(_QWORD *)&v19[0] = *v6;
    WORD4(v19[0]) = 11;
    HIDWORD(v19[0]) = *((_DWORD *)P + 6);
    LODWORD(v20) = *v4;
    *((_QWORD *)&v20 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v21 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v21 + 8, (const void *)(v1 + 136), v9);
    v10 = *((_OWORD *)P + 2);
    v11 = P[6];
    v12 = 40;
    *(_QWORD *)&v19[1] = &v20;
    v13 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v19[2] = v10;
    *(_QWORD *)&v19[3] = v11;
    if ( v13 )
      v12 = 32;
    DWORD2(v19[1]) = v12;
    DWORD2(v19[3]) = *v4;
    (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v19);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 19536), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v5 + 19528) + 16LL));
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 296), NewIrql);
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v7 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 304));
    KeLowerIrql(NewIrql[0]);
    IppInspectNeighborDiscoveryComplete(v1, v7, v14, v15);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  if ( *(_DWORD *)(v1 + 4) == 2 )
  {
    v16 = *(_BYTE *)(v1 + 69);
    if ( (v16 & 1) == 0 && (v16 & 8) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 344LL) + 56LL));
    }
  }
  if ( *(int *)(v1 + 4) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4), 0xFFFFFFFF) == 1 )
  {
    v17 = *(void **)(v1 + 16);
    ExFreePoolWithTag((PVOID)v1, 0);
    if ( v17 )
      IppDereferenceSubInterface(v17);
  }
  ExFreePoolWithTag(P, 0);
}
