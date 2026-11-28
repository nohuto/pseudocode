/*
 * XREFs of Ipv4AttachFlProvider @ 0x1C00CC1A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x1C017D5A4 (WPP_SF_s_ea_1C017D5A4.c)
 */

__int64 __fastcall Ipv4AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 Pool2; // rax
  __int64 v7; // r8
  volatile signed __int32 *v8; // rbx
  NTSTATUS v9; // esi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(a3 + 32);
  if ( !v4 || *(_WORD *)(v4 + 4) != 2 )
    return 3221226169LL;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1668303942LL);
  v8 = (volatile signed __int32 *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 56) = a2;
    *(_QWORD *)(Pool2 + 40) = NmrBindingHandle;
    v9 = NmrClientAttachProvider(
           NmrBindingHandle,
           (PVOID)Pool2,
           *(const void **)(a2 + 19376),
           (PVOID *)(Pool2 + 16),
           (const void **)(Pool2 + 24));
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_9eb699f45f1634c10c43b67d6bc9ee3c_Traceguids,
          *(_QWORD *)(a2 + 8),
          v9);
      }
      ExFreePoolWithTag((PVOID)v8, 0);
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 19384), &LockHandle);
      while ( *(_DWORD *)(a2 + 19392) )
        ;
      v10 = (volatile signed __int32 **)(a2 + 19400);
      v11 = *(_QWORD *)(a2 + 19400);
      if ( *(_QWORD *)(v11 + 8) != a2 + 19400 )
        __fastfail(3u);
      *(_QWORD *)v8 = v11;
      *((_QWORD *)v8 + 1) = v10;
      *(_QWORD *)(v11 + 8) = v8;
      *v10 = v8;
      ++*(_DWORD *)(a2 + 19416);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_9eb699f45f1634c10c43b67d6bc9ee3c_Traceguids,
          *(_QWORD *)(a2 + 8));
      }
      if ( !*((_DWORD *)v8 + 9) )
        _InterlockedIncrement(v8 + 8);
    }
    return (unsigned int)v9;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv4 provider context (IPNG)");
    return 3221225626LL;
  }
}
