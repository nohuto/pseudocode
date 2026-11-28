/*
 * XREFs of FllpCreateLoopbackInterface @ 0x1C00C03F0
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C00C0220 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C00C0288 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpCreateInterface @ 0x1C00A4448 (FlpCreateInterface.c)
 *     FllAddInterfaceComplete @ 0x1C00C0600 (FllAddInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 */

__int64 __fastcall FllpCreateLoopbackInterface(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  _QWORD *v4; // rdi
  _QWORD *v7; // rsi
  __int64 Interface; // rax
  __int64 v9; // rbx
  __int64 v10; // r12
  int v11; // eax
  unsigned int v12; // eax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // edi
  _QWORD v20[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-50h]
  int v22; // [rsp+34h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-30h] BYREF

  v3 = a1 + 440;
  v4 = (_QWORD *)(a1 + 464);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  Interface = FlpCreateInterface(a1);
  v9 = Interface;
  if ( !Interface )
    return 3221225626LL;
  v10 = Interface + 984;
  *(_OWORD *)(Interface + 936) = *(_OWORD *)a2;
  *(_DWORD *)(Interface + 960) = -1;
  *(_DWORD *)(Interface + 1012) = 0;
  *(_DWORD *)(Interface + 1020) &= 0xFFFFFF03;
  *(_DWORD *)(Interface + 952) = 1;
  *(_DWORD *)(Interface + 984) = a3;
  v11 = *(_DWORD *)(Interface + 1080);
  *(_DWORD *)(v10 + 16) = 1;
  *(_DWORD *)(v10 + 20) = 24;
  *(_DWORD *)(v10 + 88) = 14156455;
  *(_DWORD *)(v10 + 96) = v11 & 0xFFFFFF03 | 0x54;
  *(_DWORD *)(v10 + 104) = *(_DWORD *)(v10 + 104) & 0xFFFFFF03 | 0x54;
  *(_DWORD *)(v10 + 112) = *(_DWORD *)(v10 + 112) & 0xFFFFFF03 | 0x54;
  v12 = *(_DWORD *)(v10 + 120) & 0xFFFFFF57;
  *(_OWORD *)(v10 + 308) = FlIfLoopbackTag;
  *(_DWORD *)(v10 + 120) = v12 | 0x54;
  *(_DWORD *)(v9 + 56) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    FlpDestroyInterface((PVOID)v9);
    return 3221225473LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v13 = (_QWORD *)*v4;
  v14 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
    goto LABEL_6;
  do
  {
    v7 = v14 - 2;
    if ( *((_DWORD *)v14 + 232) == *(_DWORD *)(a2 + 8) )
      break;
    v14 = (_QWORD *)*v14;
    v7 = 0LL;
  }
  while ( v14 != v4 );
  if ( !v7 )
  {
LABEL_6:
    v15 = (_QWORD *)(v9 + 16);
    if ( (_QWORD *)v13[1] != v4 )
      __fastfail(3u);
    *v15 = v13;
    *(_QWORD *)(v9 + 24) = v4;
    v13[1] = v15;
    *v4 = v15;
    ++*(_DWORD *)(v3 + 16);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    FlpDestroyInterface((PVOID)v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 216) + 16LL));
    return 3221225473LL;
  }
  v16 = *(_QWORD **)(a1 + 216);
  v24[0] = FllAddInterfaceComplete;
  v24[1] = *v16;
  v24[3] = v9 + 936;
  v24[5] = v9 + 208;
  v24[2] = v9;
  v24[4] = v10;
  v17 = (*(__int64 (__fastcall **)(_QWORD *))(v16[1] + 8LL))(v24);
  v18 = v17;
  if ( v17 != 259 )
  {
    v20[1] = 0LL;
    v21 = v17;
    v22 = 0;
    v20[0] = v9;
    FllAddInterfaceComplete(v20);
  }
  return v18;
}
