/*
 * XREFs of IppNotifyNeighborChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceSubInterface
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppInspectNeighborDiscoveryComplete
 *     memmove
 *     memset
 *     RtlAcquireReadLock
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rdi
  _DWORD *v4; // r12
  __int64 v5; // r14
  _QWORD *v6; // r13
  int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // edx
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  int v12; // ecx
  bool v13; // zf
  char v14; // al
  void *v15; // rdi
  KIRQL NewIrql[16]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v17[4]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v18; // [rsp+78h] [rbp+7h] BYREF
  __int128 v19; // [rsp+88h] [rbp+17h] BYREF
  int v20; // [rsp+98h] [rbp+27h]

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v20 = 0;
  v7 = 0;
  v19 = 0LL;
  v8 = *(_QWORD *)(v5 + 16);
  NewIrql[0] = 0;
  v9 = *(unsigned __int16 *)(v8 + 6);
  if ( *((_BYTE *)P + 28) )
  {
    *(_QWORD *)&v17[0] = *v6;
    WORD4(v17[0]) = 11;
    HIDWORD(v17[0]) = *((_DWORD *)P + 6);
    LODWORD(v18) = *v4;
    *((_QWORD *)&v18 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v19 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v19 + 8, (const void *)(v1 + 136), v9);
    v10 = *((_OWORD *)P + 2);
    v11 = P[6];
    v12 = 40;
    *(_QWORD *)&v17[1] = &v18;
    v13 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v17[2] = v10;
    *(_QWORD *)&v17[3] = v11;
    if ( v13 )
    {
      v12 = 32;
    }
    DWORD2(v17[1]) = v12;
    DWORD2(v17[3]) = *v4;
    (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v17);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 19536), 0xFFFFFFFE) == 3 )
    {
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v5 + 19528) + 16LL));
    }
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 296), NewIrql);
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
    {
      v7 = *(_DWORD *)(v1 + 64);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 304));
    KeLowerIrql(NewIrql[0]);
    IppInspectNeighborDiscoveryComplete(v1, v7);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  if ( *(_DWORD *)(v1 + 4) == 2 )
  {
    v14 = *(_BYTE *)(v1 + 69);
    if ( (v14 & 1) == 0 && (v14 & 8) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 344LL) + 56LL));
    }
  }
  if ( *(int *)(v1 + 4) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4), 0xFFFFFFFF) == 1 )
  {
    v15 = *(void **)(v1 + 16);
    ExFreePoolWithTag((PVOID)v1, 0);
    if ( v15 )
    {
      IppDereferenceSubInterface(v15);
    }
  }
  ExFreePoolWithTag(P, 0);
}
