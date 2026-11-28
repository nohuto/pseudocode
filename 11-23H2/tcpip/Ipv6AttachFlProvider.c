/*
 * XREFs of Ipv6AttachFlProvider @ 0x1C00CC2F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x1C017D5A4 (WPP_SF_s_ea_1C017D5A4.c)
 */

__int64 __fastcall Ipv6AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 Pool2; // rax
  __int64 v8; // r8
  volatile signed __int32 *v9; // rbx
  NTSTATUS v10; // esi
  volatile signed __int32 **v11; // rax
  __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a3 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 || *(_WORD *)(v3 + 4) != 23 )
    return 3221226169LL;
  if ( *(_DWORD *)(v3 + 8) != 24
    && !(*(_DWORD *)(v3 + 8) == 131 ? (byte_1C020F004 & 1) == 0 : (byte_1C020F004 & 0x10) == 0) )
  {
    return 3221226169LL;
  }
  Pool2 = ExAllocatePool2(64LL, 64LL, 1668303942LL);
  v9 = (volatile signed __int32 *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 56) = a2;
    *(_QWORD *)(Pool2 + 40) = NmrBindingHandle;
    v10 = NmrClientAttachProvider(
            NmrBindingHandle,
            (PVOID)Pool2,
            *(const void **)(a2 + 19376),
            (PVOID *)(Pool2 + 16),
            (const void **)(Pool2 + 24));
    if ( v10 < 0 )
    {
      ExFreePoolWithTag((PVOID)v9, 0);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_7f07e4a4b80333cc11f25f973eb6ea4c_Traceguids,
          *(_QWORD *)(a2 + 8),
          v10);
      }
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 19384), &LockHandle);
      while ( *(_DWORD *)(a2 + 19392) )
        ;
      v11 = (volatile signed __int32 **)(a2 + 19400);
      v12 = *(_QWORD *)(a2 + 19400);
      if ( *(_QWORD *)(v12 + 8) != a2 + 19400 )
        __fastfail(3u);
      *(_QWORD *)v9 = v12;
      *((_QWORD *)v9 + 1) = v11;
      *(_QWORD *)(v12 + 8) = v9;
      *v11 = v9;
      ++*(_DWORD *)(a2 + 19416);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_7f07e4a4b80333cc11f25f973eb6ea4c_Traceguids,
          *(_QWORD *)(a2 + 8));
      }
      if ( !*((_DWORD *)v9 + 9) )
        _InterlockedIncrement(v9 + 8);
    }
    return (unsigned int)v10;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"IPv6 provider context (IPNG)");
    return 3221225626LL;
  }
}
