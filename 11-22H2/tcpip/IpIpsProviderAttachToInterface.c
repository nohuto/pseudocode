/*
 * XREFs of IpIpsProviderAttachToInterface @ 0x1C01934C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C007E9D8 (IppFindInterfaceByLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C0090760 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00907AC (IppDisableIpsServiceChain.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C0097AA0 (ConvertInterfaceIndexToLuid.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0195AF8 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_SDd @ 0x1C0197D6C (WPP_SF_SDd_ea_1C0197D6C.c)
 *     WPP_SF_SDi @ 0x1C0197E0C (WPP_SF_SDi.c)
 *     WPP_SF_SDid @ 0x1C0197EB0 (WPP_SF_SDid.c)
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3, int a4, __int64 a5)
{
  __int64 v5; // rdi
  NET_LUID v8; // rax
  int v9; // esi
  NTSTATUS v10; // eax
  int v11; // r8d
  unsigned int v12; // ebx
  __int64 v13; // r15
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rdi
  PDEVICE_OBJECT v17; // rcx
  int v18; // edx
  __int64 v19; // rbp
  int inserted; // eax
  PDEVICE_OBJECT v21; // rcx
  int v22; // r8d
  NET_LUID InterfaceLuid; // [rsp+78h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  v8.Value = a2.Value;
  v9 = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SDi(*((_QWORD *)WPP_GLOBAL_Control + 3), 31, a3, a1 + 28, a3, a2.Value);
    v8.Value = InterfaceLuid.Value;
  }
  if ( !v8.Value )
  {
    v10 = ConvertInterfaceIndexToLuid(a3, &InterfaceLuid);
    v12 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 32, v11, v9 + 28, a3, v10);
      }
      return v12;
    }
  }
  KeEnterCriticalRegion();
  v13 = v5 + 19632;
  ExAcquirePushLockExclusiveEx(v5 + 19632, 0LL);
  InterfaceByLuid = IppFindInterfaceByLuid(v5, &InterfaceLuid);
  v16 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v19 = *((_QWORD *)InterfaceByLuid + 12);
    if ( v19 )
    {
      IppDisableIpsServiceChain(v15, *((_QWORD *)InterfaceByLuid + 12));
      inserted = IppInsertIpsClientToServiceChain((_DWORD)v16, v19, v9, a4, a5);
      v12 = inserted;
      if ( inserted < 0 )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_SDid(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            35,
            v22,
            v9 + 28,
            *((_DWORD *)v16 + 2),
            InterfaceLuid.Value,
            inserted);
        }
      }
      IppEnableIpsServiceChain((__int64)v21, v19);
      goto LABEL_28;
    }
    v12 = -1073741275;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v18 = 34;
      goto LABEL_16;
    }
  }
  else
  {
    v12 = -1073741275;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v18 = 33;
LABEL_16:
      WPP_SF_SDid(*((_QWORD *)v17 + 3), v18, -1073741275, v9 + 28, a3, InterfaceLuid.Value, 37);
    }
  }
LABEL_28:
  ExReleasePushLockExclusiveEx(v13, 0LL);
  KeLeaveCriticalRegion();
  if ( v16 )
    IppDereferenceInterface((PVOID)v16);
  return v12;
}
