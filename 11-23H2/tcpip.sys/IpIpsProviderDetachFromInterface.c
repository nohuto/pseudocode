/*
 * XREFs of IpIpsProviderDetachFromInterface
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceIndexToLuid
 *     IppDereferenceInterface
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppFindInterfaceByLuid
 *     IppRemoveIpsClientFromServiceChain
 *     WPP_SF_SDd
 *     WPP_SF_SDi
 *     WPP_SF_SDid
 */

__int64 __fastcall IpIpsProviderDetachFromInterface(__int64 a1, NET_LUID a2, __int64 a3)
{
  __int64 v3; // rdi
  NET_IFINDEX v4; // r14d
  NET_LUID v5; // rax
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  __int64 v9; // r8
  unsigned __int64 *v10; // r15
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rdi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+28h] [rbp-40h]
  NET_LUID InterfaceLuid; // [rsp+78h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = a3;
  v5.Value = a2.Value;
  v7 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    WPP_SF_SDi(WPP_GLOBAL_Control->Logger, 0x24u, a3, (const wchar_t *)(a1 + 28), a3, a2.Value);
    v5.Value = InterfaceLuid.Value;
  }
  if ( !v5.Value )
  {
    v8 = ConvertInterfaceIndexToLuid(v4, &InterfaceLuid);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
      {
        LODWORD(v20) = v8;
        LODWORD(v19) = v4;
        WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x25u, v9, (const wchar_t *)(a1 + 28), v19, v20);
      }
      return v7;
    }
  }
  KeEnterCriticalRegion();
  v10 = (unsigned __int64 *)(v3 + 19632);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 19632), 0);
  InterfaceByLuid = IppFindInterfaceByLuid(v3, &InterfaceLuid);
  v13 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v16 = (_QWORD *)*((_QWORD *)InterfaceByLuid + 12);
    if ( v16 )
    {
      IppDisableIpsServiceChain(v12, *((_QWORD *)InterfaceByLuid + 12));
      IppRemoveIpsClientFromServiceChain((__int64)v13, v16, a1, 0LL);
      IppEnableIpsServiceChain(v17, (__int64)v16);
    }
    else
    {
      v7 = -1073741275;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
    {
      v15 = 38;
LABEL_16:
      LODWORD(v19) = v4;
      WPP_SF_SDid(v14->Logger, v15, 3221226021LL, (const wchar_t *)(a1 + 28), v19, InterfaceLuid.Value, -1073741275);
    }
  }
  ExReleasePushLockExclusiveEx(v10, 0);
  KeLeaveCriticalRegion();
  if ( v13 )
  {
    IppDereferenceInterface((PVOID)v13);
  }
  return v7;
}
