/*
 * XREFs of Ipv4AttachFlProvider
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall Ipv4AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  PVOID Pool2; // rax
  __int64 v7; // r8
  volatile signed __int32 *v8; // rbx
  NTSTATUS v9; // esi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(a3 + 32);
  if ( !v4 || *(_WORD *)(v4 + 4) != 2 )
  {
    return 3221226169LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'cpLF');
  v8 = (volatile signed __int32 *)Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 7) = a2;
    *((_QWORD *)Pool2 + 5) = NmrBindingHandle;
    v9 = NmrClientAttachProvider(
           NmrBindingHandle,
           Pool2,
           *(const void **)(a2 + 19376),
           (PVOID *)Pool2 + 2,
           (const void **)Pool2 + 3);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        LODWORD(ProviderDispatch) = v9;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_9eb699f45f1634c10c43b67d6bc9ee3c_Traceguids,
          *(const char **)(a2 + 8),
          ProviderDispatch);
      }
      ExFreePoolWithTag((PVOID)v8, 0);
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 19384), &LockHandle);
      while ( *(_DWORD *)(a2 + 19392) )
      {
        ;
      }
      v10 = (volatile signed __int32 **)(a2 + 19400);
      v11 = *(_QWORD *)(a2 + 19400);
      if ( *(_QWORD *)(v11 + 8) != a2 + 19400 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = v11;
      *((_QWORD *)v8 + 1) = v10;
      *(_QWORD *)(v11 + 8) = v8;
      *v10 = v8;
      ++*(_DWORD *)(a2 + 19416);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_9eb699f45f1634c10c43b67d6bc9ee3c_Traceguids,
          *(const char **)(a2 + 8));
      }
      if ( !*((_DWORD *)v8 + 9) )
      {
        _InterlockedIncrement(v8 + 8);
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv4 provider context (IPNG)");
    }
    return 3221225626LL;
  }
}
