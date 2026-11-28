/*
 * XREFs of IpIpsProviderAttachToInterface @ 0x1C0185A90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C007F794 (IppFindInterfaceByLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C0099BA8 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C0099BD0 (IppDisableIpsServiceChain.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C009DD40 (ConvertInterfaceIndexToLuid.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C01887B4 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_SDd @ 0x1C018A9F0 (WPP_SF_SDd_ea_1C018A9F0.c)
 *     WPP_SF_SDi @ 0x1C018AA90 (WPP_SF_SDi.c)
 *     WPP_SF_SDid @ 0x1C018AB34 (WPP_SF_SDid.c)
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3, int a4, __int64 a5)
{
  __int64 v5; // rdi
  int v6; // ebp
  NET_LUID v9; // rax
  NTSTATUS v10; // eax
  int v11; // r8d
  unsigned int v12; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v14; // rdi
  PDEVICE_OBJECT v15; // rcx
  int v16; // edx
  __int64 v17; // rsi
  int inserted; // eax
  int v19; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  NET_LUID InterfaceLuid; // [rsp+98h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9.Value = a2.Value;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SDi(*((_QWORD *)WPP_GLOBAL_Control + 3), 31, a3, a1 + 28, a3, a2.Value);
    v9.Value = InterfaceLuid.Value;
  }
  if ( !v9.Value )
  {
    v10 = ConvertInterfaceIndexToLuid(a3, &InterfaceLuid);
    v12 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 32, v11, v6 + 28, a3, v10);
      }
      return v12;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 19632), &LockHandle);
  while ( *(_DWORD *)(v5 + 19640) )
    ;
  InterfaceByLuid = IppFindInterfaceByLuid(v5, &InterfaceLuid);
  v14 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v17 = *((_QWORD *)InterfaceByLuid + 12);
    if ( v17 )
    {
      IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 12));
      inserted = IppInsertIpsClientToServiceChain((_DWORD)v14, v17, v6, a4, a5);
      v12 = inserted;
      if ( inserted < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        WPP_SF_SDid(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          35,
          v19,
          v6 + 28,
          *((_DWORD *)v14 + 2),
          InterfaceLuid.Value,
          inserted);
      }
      IppEnableIpsServiceChain(v17);
      goto LABEL_30;
    }
    v12 = -1073741275;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v16 = 34;
      goto LABEL_18;
    }
  }
  else
  {
    v12 = -1073741275;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v16 = 33;
LABEL_18:
      WPP_SF_SDid(*((_QWORD *)v15 + 3), v16, -1073741275, v6 + 28, a3, InterfaceLuid.Value, 37);
    }
  }
LABEL_30:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v14 )
    IppDereferenceInterface((PVOID)v14);
  return v12;
}
