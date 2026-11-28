/*
 * XREFs of FllpCreateLoopbackInterface @ 0x1C00CBF40
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C00CBD70 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C00CBDD8 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpCreateInterface @ 0x1C008BF48 (FlpCreateInterface.c)
 *     FllAddInterfaceComplete @ 0x1C00CC150 (FllAddInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 */

__int64 __fastcall FllpCreateLoopbackInterface(ULONG_PTR a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // r15
  struct _EX_RUNDOWN_REF **v4; // rdi
  struct _EX_RUNDOWN_REF **v7; // rsi
  struct _EX_RUNDOWN_REF *Interface; // rax
  struct _EX_RUNDOWN_REF *v9; // rbx
  struct _EX_RUNDOWN_REF *v10; // r12
  int Count; // eax
  unsigned int v12; // eax
  struct _EX_RUNDOWN_REF *v13; // rcx
  struct _EX_RUNDOWN_REF **v14; // rax
  struct _EX_RUNDOWN_REF *v15; // rax
  _QWORD *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // edi
  _QWORD v20[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-50h]
  int v22; // [rsp+34h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-30h] BYREF

  v3 = a1 + 440;
  v4 = (struct _EX_RUNDOWN_REF **)(a1 + 464);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  Interface = FlpCreateInterface(a1);
  v9 = Interface;
  if ( !Interface )
    return 3221225626LL;
  v10 = Interface + 124;
  *(_OWORD *)&Interface[118].Count = *(_OWORD *)a2;
  LODWORD(Interface[121].Count) = -1;
  HIDWORD(Interface[127].Ptr) = 0;
  HIDWORD(Interface[128].Ptr) &= 0xFFFFFF03;
  LODWORD(Interface[120].Count) = 1;
  LODWORD(Interface[124].Count) = a3;
  Count = Interface[136].Count;
  LODWORD(v10[2].Count) = 1;
  HIDWORD(v10[2].Ptr) = 24;
  LODWORD(v10[11].Count) = 14156455;
  LODWORD(v10[12].Count) = Count & 0xFFFFFF03 | 0x54;
  LODWORD(v10[13].Count) = v10[13].Count & 0xFFFFFF03 | 0x54;
  LODWORD(v10[14].Count) = v10[14].Count & 0xFFFFFF03 | 0x54;
  v12 = v10[15].Count & 0xFFFFFF57;
  *(_OWORD *)((char *)&v10[38].Ptr + 4) = FlIfLoopbackTag;
  LODWORD(v10[15].Count) = v12 | 0x54;
  LODWORD(v9[7].Count) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    FlpDestroyInterface(v9);
    return 3221225473LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v13 = *v4;
  v14 = (struct _EX_RUNDOWN_REF **)*v4;
  if ( *v4 == (struct _EX_RUNDOWN_REF *)v4 )
    goto LABEL_6;
  do
  {
    v7 = v14 - 2;
    if ( *((_DWORD *)v14 + 234) == *(_DWORD *)(a2 + 8) )
      break;
    v14 = (struct _EX_RUNDOWN_REF **)*v14;
    v7 = 0LL;
  }
  while ( v14 != v4 );
  if ( !v7 )
  {
LABEL_6:
    v15 = v9 + 2;
    if ( (struct _EX_RUNDOWN_REF **)v13[1].Count != v4 )
      __fastfail(3u);
    v15->Count = (ULONG_PTR)v13;
    v9[3].Count = (ULONG_PTR)v4;
    v13[1].Count = (ULONG_PTR)v15;
    *v4 = v15;
    ++*(_DWORD *)(v3 + 16);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    FlpDestroyInterface(v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 216) + 16LL));
    return 3221225473LL;
  }
  v16 = *(_QWORD **)(a1 + 216);
  v24[0] = FllAddInterfaceComplete;
  v24[1] = *v16;
  v24[3] = v9 + 118;
  v24[5] = v9 + 27;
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
