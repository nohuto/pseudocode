/*
 * XREFs of IpIpsProviderDetachFromInterface @ 0x1C01948C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C007F378 (IppFindInterfaceByLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C0090EE0 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C0090F2C (IppDisableIpsServiceChain.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C0098220 (ConvertInterfaceIndexToLuid.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0198504 (IppRemoveIpsClientFromServiceChain.c)
 *     WPP_SF_SDd @ 0x1C0198ACC (WPP_SF_SDd_ea_1C0198ACC.c)
 *     WPP_SF_SDi @ 0x1C0198B6C (WPP_SF_SDi.c)
 *     WPP_SF_SDid @ 0x1C0198C10 (WPP_SF_SDid.c)
 */

__int64 __fastcall IpIpsProviderDetachFromInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3)
{
  __int64 v3; // rdi
  NET_LUID v5; // rax
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  int v9; // r8d
  __int64 v10; // r15
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rdi
  PDEVICE_OBJECT v14; // rcx
  int v15; // edx
  __int64 v16; // rsi
  __int64 v17; // rcx
  NET_LUID InterfaceLuid; // [rsp+78h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v3 = *(_QWORD *)(a1 + 16);
  v5.Value = a2.Value;
  v7 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SDi(*((_QWORD *)WPP_GLOBAL_Control + 3), 36, a3, a1 + 28, a3, a2.Value);
    v5.Value = InterfaceLuid.Value;
  }
  if ( !v5.Value )
  {
    v8 = ConvertInterfaceIndexToLuid(a3, &InterfaceLuid);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 37, v9, a1 + 28, a3, v8);
      }
      return v7;
    }
  }
  KeEnterCriticalRegion();
  v10 = v3 + 19632;
  ExAcquirePushLockExclusiveEx(v3 + 19632, 0LL);
  InterfaceByLuid = IppFindInterfaceByLuid(v3, &InterfaceLuid);
  v13 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v16 = *((_QWORD *)InterfaceByLuid + 12);
    if ( v16 )
    {
      IppDisableIpsServiceChain(v12, *((_QWORD *)InterfaceByLuid + 12));
      IppRemoveIpsClientFromServiceChain(v13, v16, a1);
      IppEnableIpsServiceChain(v17, v16);
    }
    else
    {
      v7 = -1073741275;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        v15 = 39;
        goto LABEL_16;
      }
    }
  }
  else
  {
    v7 = -1073741275;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v15 = 38;
LABEL_16:
      WPP_SF_SDid(*((_QWORD *)v14 + 3), v15, -1073741275, a1 + 28, a3, InterfaceLuid.Value, 37);
    }
  }
  ExReleasePushLockExclusiveEx(v10, 0LL);
  KeLeaveCriticalRegion();
  if ( v13 )
    IppDereferenceInterface((PVOID)v13);
  return v7;
}
