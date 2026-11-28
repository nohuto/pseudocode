/*
 * XREFs of EQoSAttachQoSProvider @ 0x1C00D0650
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 */

__int64 __fastcall EQoSAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  const void **Pool2; // rax
  const void **v8; // rbx
  _QWORD *v9; // r14
  NTSTATUS v10; // ebp
  _WORD *v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( &EQoSPacerContext != (struct _NPI_CLIENT_CHARACTERISTICS *)a2 )
    return 3221225488LL;
  v5 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(v5 + 4) != 1 )
    return 3221226169LL;
  v6 = *(_QWORD *)(v5 + 8) - 0x11D49B1AEB004A19LL;
  if ( *(_QWORD *)(v5 + 8) == 0x11D49B1AEB004A19LL )
    v6 = *(_QWORD *)(v5 + 16) + 0x43A688FBAFFFDC6FLL;
  if ( v6 )
    return 3221226169LL;
  Pool2 = (const void **)ExAllocatePool2(64LL, 48LL, 1666404677LL);
  v8 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *Pool2 = 0LL;
  Pool2[1] = 0LL;
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  Pool2[4] = NmrBindingHandle;
  Pool2[5] = (const void *)a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
    ;
  *(_QWORD *)(a2 + 88) = v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = v8 + 1;
  v10 = NmrClientAttachProvider(NmrBindingHandle, v8, *(const void **)(a2 + 80), (PVOID *)v8, v8 + 1);
  if ( v10 >= 0 )
  {
    v11 = (_WORD *)(*v9 + 2LL);
    if ( *(__int16 *)*v9 < 0 && *v11 == 128 )
    {
      *(_DWORD *)(a2 + 96) = 2;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_6d08118fdb473d0a0ea6db3a065f7487_Traceguids,
        *(unsigned __int16 *)*v9,
        (unsigned __int16)*v11);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
    ;
  *(_QWORD *)(a2 + 88) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(v8, 0x63535145u);
  return (unsigned int)v10;
}
