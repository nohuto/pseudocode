/*
 * XREFs of IpIpsProviderAttachToInterface
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceIndexToLuid
 *     IppDereferenceInterface
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppFindInterfaceByLuid
 *     IppInsertIpsClientToServiceChain
 *     WPP_SF_SDd
 *     WPP_SF_SDi
 *     WPP_SF_SDid
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rdi
  NET_IFINDEX v7; // r14d
  NET_LUID v8; // rax
  NTSTATUS v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  unsigned __int64 *v13; // r15
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rdi
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  unsigned __int16 v18; // dx
  __int64 *v19; // rbp
  int inserted; // eax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  __int64 v22; // r8
  __int64 v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+28h] [rbp-40h]
  NET_LUID InterfaceLuid; // [rsp+78h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  v7 = a3;
  v8.Value = a2.Value;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    WPP_SF_SDi(WPP_GLOBAL_Control->Logger, 0x1Fu, a3, (const wchar_t *)(a1 + 28), a3, a2.Value);
    v8.Value = InterfaceLuid.Value;
  }
  if ( !v8.Value )
  {
    v10 = ConvertInterfaceIndexToLuid(v7, &InterfaceLuid);
    v12 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
      {
        LODWORD(v26) = v10;
        LODWORD(v24) = v7;
        WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x20u, v11, (const wchar_t *)(a1 + 28), v24, v26);
      }
      return v12;
    }
  }
  KeEnterCriticalRegion();
  v13 = (unsigned __int64 *)(v5 + 19632);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 19632), 0);
  InterfaceByLuid = IppFindInterfaceByLuid(v5, &InterfaceLuid);
  v16 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v19 = (__int64 *)*((_QWORD *)InterfaceByLuid + 12);
    if ( v19 )
    {
      IppDisableIpsServiceChain(v15, *((_QWORD *)InterfaceByLuid + 12));
      inserted = IppInsertIpsClientToServiceChain((__int64)v16, v19, a1, a4, a5);
      v12 = inserted;
      if ( inserted < 0 )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          LODWORD(v25) = *((_DWORD *)v16 + 2);
          WPP_SF_SDid(
            WPP_GLOBAL_Control->Logger,
            0x23u,
            v22,
            (const wchar_t *)(a1 + 28),
            v25,
            InterfaceLuid.Value,
            inserted);
        }
      }
      IppEnableIpsServiceChain((__int64)v21, (__int64)v19);
      goto LABEL_28;
    }
    v12 = -1073741275;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v18 = 34;
      goto LABEL_16;
    }
  }
  else
  {
    v12 = -1073741275;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
    {
      v18 = 33;
LABEL_16:
      LODWORD(v24) = v7;
      WPP_SF_SDid(v17->Logger, v18, 3221226021LL, (const wchar_t *)(a1 + 28), v24, InterfaceLuid.Value, -1073741275);
    }
  }
LABEL_28:
  ExReleasePushLockExclusiveEx(v13, 0);
  KeLeaveCriticalRegion();
  if ( v16 )
  {
    IppDereferenceInterface((PVOID)v16);
  }
  return v12;
}
