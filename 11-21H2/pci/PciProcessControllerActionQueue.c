/*
 * XREFs of PciProcessControllerActionQueue @ 0x1C0022B24
 * Callers:
 *     PciProcessHotPlugQueues @ 0x1C00238FC (PciProcessHotPlugQueues.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciDebugDumpHotPlugAction @ 0x1C0021F68 (PciDebugDumpHotPlugAction.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C002289C (PciHandleHotPlugCommandFailure.c)
 *     PciProcessHotPlugCommand @ 0x1C0023448 (PciProcessHotPlugCommand.c)
 */

char __fastcall PciProcessControllerActionQueue(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // r14
  char v6; // bp
  _DWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdi
  unsigned int v10; // eax
  _QWORD *v11; // rax
  void **v12; // rcx
  __int64 v13; // rcx
  void (__fastcall *v14)(_QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 + 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
LABEL_2:
  while ( 1 )
  {
    v7 = (_DWORD *)*v4;
    if ( (__int64 *)*v4 == v4 || *((_BYTE *)a1 + 32) )
      return v6;
    v6 = 1;
    if ( *a1 )
      v8 = *(unsigned int *)(*(_QWORD *)*a1 + 292LL);
    else
      v8 = 255LL;
    PciDebugDumpHotPlugAction(*v4, "PciProcessControllerActionQueue - bus : %x", (size_t *)v8, a4);
    while ( 1 )
    {
      v10 = v7[14];
      if ( *((_BYTE *)v7 + 36) )
        break;
      if ( v10 >= 6 )
        break;
      v9 = v10;
      if ( !v7[4 * v10 + 16 + 2 * v10] )
        break;
      if ( (unsigned __int8)PciProcessHotPlugCommand(a1, *((_QWORD *)v7 + 3)) )
      {
        LOBYTE(v7[6 * v9 + 20]) = 1;
        *((_BYTE *)a1 + 32) = 1;
        goto LABEL_2;
      }
      ++v7[14];
    }
    v11 = *(_QWORD **)v7;
    if ( *(_DWORD **)(*(_QWORD *)v7 + 8LL) != v7 || (v12 = (void **)*((_QWORD *)v7 + 1), *v12 != v7) )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = v12;
    if ( *((_BYTE *)v7 + 36) )
      PciHandleHotPlugCommandFailure((__int64)v7);
    v13 = *((_QWORD *)v7 + 3);
    if ( v13 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 56), &LockHandle);
      *(_BYTE *)(*((_QWORD *)v7 + 3) + 64LL) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v14 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v7 + 5);
    if ( v14 )
      v14(*((_QWORD *)v7 + 3), *((_QWORD *)v7 + 6));
    ExFreePoolWithTag(v7, 0x42696350u);
  }
}
