/*
 * XREFs of EQoSAttachQoSProvider
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd
 */

__int64 __fastcall EQoSAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  const void **Pool2; // rax
  const void **v8; // rbx
  _QWORD *v9; // r14
  NTSTATUS v10; // ebp
  int v11; // r8d
  _WORD *v12; // rdx
  void **ProviderDispatch; // [rsp+20h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( &EQoSPacerContext != (_NPI_CLIENT_CHARACTERISTICS *)a2 )
  {
    return 3221225488LL;
  }
  v5 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(v5 + 4) != 1 )
  {
    return 3221226169LL;
  }
  v6 = *(_QWORD *)(v5 + 8) - 0x11D49B1AEB004A19LL;
  if ( *(_QWORD *)(v5 + 8) == 0x11D49B1AEB004A19LL )
  {
    v6 = *(_QWORD *)(v5 + 16) + 0x43A688FBAFFFDC6FLL;
  }
  if ( v6 )
  {
    return 3221226169LL;
  }
  Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'cSQE');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = 0LL;
  Pool2[1] = 0LL;
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  Pool2[4] = NmrBindingHandle;
  Pool2[5] = (const void *)a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
  {
    ;
  }
  *(_QWORD *)(a2 + 88) = v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = v8 + 1;
  v10 = NmrClientAttachProvider(NmrBindingHandle, v8, *(const void **)(a2 + 80), (PVOID *)v8, v8 + 1);
  if ( v10 >= 0 )
  {
    v11 = *(unsigned __int16 *)*v9;
    v12 = (_WORD *)(*v9 + 2LL);
    if ( (v11 & 0x8000u) != 0 && *v12 == 128 )
    {
      *(_DWORD *)(a2 + 96) = 2;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      LODWORD(ProviderDispatch) = (unsigned __int16)*v12;
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_6d08118fdb473d0a0ea6db3a065f7487_Traceguids,
        v11,
        ProviderDispatch);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
  {
    ;
  }
  *(_QWORD *)(a2 + 88) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(v8, 'cSQE');
  return (unsigned int)v10;
}
