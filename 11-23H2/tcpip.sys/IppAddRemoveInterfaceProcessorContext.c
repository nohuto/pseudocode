/*
 * XREFs of IppAddRemoveInterfaceProcessorContext
 * Callers:
 *     IppInterfaceListProcessorAddRemoveHandler
 * Callees:
 *     IppAddRemoveSubinterfacesProcessorContext
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAddRemoveInterfaceProcessorContext(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  unsigned int v7; // ebx
  void **v8; // rax
  void *v9; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
      {
        v7 = -1073741811;
        goto LABEL_10;
      }
      v8 = *(void ***)(a1 + 912);
      v9 = v8[v3];
      if ( v9 != *v8 )
      {
        ExFreePoolWithTag(v9, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 912) + 8 * v3) = **(_QWORD **)(a1 + 912);
      }
    }
LABEL_9:
    v7 = IppAddRemoveSubinterfacesProcessorContext(a1, v3, a3);
    goto LABEL_10;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 912) + 8 * v3) != **(_QWORD **)(a1 + 912) )
  {
    goto LABEL_9;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 912) + 8 * v3) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'fiPI');
  v12 = *(_QWORD **)(a1 + 912);
  if ( v12[v3] )
  {
    goto LABEL_9;
  }
  v7 = -1073741670;
  v12[v3] = *v12;
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v11,
      L"interface statistics (IPNG)");
  }
LABEL_10:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v7;
}
