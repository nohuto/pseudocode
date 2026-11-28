/*
 * XREFs of IppLbIndicatePacketsToIpsServiceChain @ 0x1C00DFD38
 * Callers:
 *     IppLbIndicatePackets @ 0x1C0046FD4 (IppLbIndicatePackets.c)
 * Callees:
 *     IppPopGenericList @ 0x1C0046FB0 (IppPopGenericList.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C008811C (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C00DFB9E (IppFindAnySubInterfaceOnInterface.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C00E0452 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppLbIndicatePacketsToIpsServiceChain(__int64 a1, __int64 a2)
{
  char v2; // bp
  __int64 v3; // r14
  void *AnySubInterfaceOnInterface; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v3 = 0LL;
  v10 = &v9;
  AnySubInterfaceOnInterface = 0LL;
  v9 = 0LL;
  while ( 1 )
  {
    v7 = IppPopGenericList(a1);
    v8 = v7;
    if ( !v7 )
      break;
    *v7 = 0LL;
    if ( *(_DWORD *)v7[24] != 1 )
      goto LABEL_14;
    if ( *(_QWORD *)(v7[26] + 8) != v3 )
    {
      if ( v2 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 96) + 16LL), 1u);
        v2 = 0;
      }
      if ( AnySubInterfaceOnInterface )
        IppDereferenceSubInterface(AnySubInterfaceOnInterface);
      v3 = *(_QWORD *)(v8[26] + 8);
      AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(v3);
      if ( AnySubInterfaceOnInterface )
        v2 = IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v3 + 96));
    }
    if ( v2
      && (IppIndicatePacketsToIpsServiceChain((_DWORD)AnySubInterfaceOnInterface, (_DWORD)v8 + 8, v8[1], 0, 0, 1), !v8[1]) )
    {
      **(_QWORD **)(a2 + 8) = v8;
      *(_QWORD *)(a2 + 8) = v8;
    }
    else
    {
LABEL_14:
      *v10 = (__int64)v8;
      v10 = v8;
    }
  }
  if ( v2 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 96) + 16LL), 1u);
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
  if ( v9 )
  {
    **(_QWORD **)(a1 + 8) = v9;
    *(_QWORD *)(a1 + 8) = v10;
  }
}
