/*
 * XREFs of IppLbIndicatePacketsToIpsServiceChain
 * Callers:
 *     IppLbIndicatePackets
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppIndicatePacketsToIpsServiceChain
 *     IppPopGenericList
 */

void __fastcall IppLbIndicatePacketsToIpsServiceChain(__int64 a1, __int64 a2)
{
  char v2; // bp
  __int64 v3; // r14
  void *AnySubInterfaceOnInterface; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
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
    {
      break;
    }
    *v7 = 0LL;
    if ( *(_DWORD *)v7[24] != 1 )
    {
      goto LABEL_14;
    }
    if ( *(_QWORD *)(v7[26] + 8LL) != v3 )
    {
      if ( v2 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 96) + 16LL), 1u);
        v2 = 0;
      }
      if ( AnySubInterfaceOnInterface )
      {
        IppDereferenceSubInterface(AnySubInterfaceOnInterface);
      }
      v3 = *(_QWORD *)(v8[26] + 8LL);
      AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(v3);
      if ( AnySubInterfaceOnInterface )
      {
        v2 = IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v3 + 96));
      }
    }
    if ( v2
      && (IppIndicatePacketsToIpsServiceChain(
            (__int64)AnySubInterfaceOnInterface,
            (NET_BUFFER_LIST **)v8 + 1,
            v8[1],
            0LL,
            0,
            1),
          !v8[1]) )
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
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 96) + 16LL), 1u);
  }
  if ( AnySubInterfaceOnInterface )
  {
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
  }
  if ( v9 )
  {
    **(_QWORD **)(a1 + 8) = v9;
    *(_QWORD *)(a1 + 8) = v10;
  }
}
