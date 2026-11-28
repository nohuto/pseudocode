/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C0084E70
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00CED08 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C018FE58 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  _DWORD *v4; // r12
  __int64 v5; // r14
  _QWORD *v6; // r13
  unsigned int v7; // esi
  unsigned int v8; // edx
  __int128 v9; // xmm0
  int v10; // ecx
  __int64 v11; // xmm1_8
  bool v12; // zf
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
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
  v22 = 0;
  v7 = 0;
  NewIrql[0] = 0;
  v20 = 0LL;
  v21 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    HIDWORD(v19[1]) = 0;
    HIDWORD(v19[3]) = 0;
    *(_QWORD *)&v19[0] = *v6;
    DWORD2(v19[0]) = 11;
    HIDWORD(v19[0]) = *((_DWORD *)P + 6);
    LODWORD(v20) = *v4;
    *((_QWORD *)&v20 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v21 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v21 + 8, (const void *)(v1 + 136), v8);
    v9 = *((_OWORD *)P + 2);
    v10 = 40;
    v11 = P[6];
    *(_QWORD *)&v19[1] = &v20;
    v12 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v19[2] = v9;
    *(_QWORD *)&v19[3] = v11;
    if ( v12 )
      v10 = 32;
    DWORD2(v19[1]) = v10;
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
    IppInspectNeighborDiscoveryComplete(v1, v7, v13, v14);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  v15 = *(_DWORD *)(v1 + 4);
  if ( v15 == 2 )
  {
    v16 = *(_BYTE *)(v1 + 69);
    if ( (v16 & 1) != 0 || (v16 & 8) == 0 )
      goto LABEL_15;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 344LL) + 56LL));
    v15 = *(_DWORD *)(v1 + 4);
  }
  if ( v15 <= 0 )
    KeBugCheck(0x1Cu);
LABEL_15:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4), 0xFFFFFFFF) == 1 )
  {
    v17 = *(void **)(v1 + 16);
    ExFreePoolWithTag((PVOID)v1, 0);
    if ( v17 )
      IppDereferenceSubInterface(v17);
  }
  ExFreePoolWithTag(P, 0);
}
