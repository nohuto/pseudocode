/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1C00DE6C0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C016BA70 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BF8F4 (WfpAlepFreePeerInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01709A4 (WfpAlepFreePeerTokenInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C01A82B8 (IpSecAleDestroyExtensibleContext.c)
 */

void __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  PVOID *v2; // rdi
  __int64 v5; // rcx

  v2 = (PVOID *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 104) )
  {
    WfpNamedPoolFree(0x52537049u, v2);
    *v2 = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    WfpAlepFreePeerTokenInformation(a1 + 80);
  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF) == 1 )
    WfpAlepFreePeerInformation((_QWORD *)v5);
  if ( *(_QWORD *)a1 )
    IpSecAleDestroyExtensibleContext(a1);
  if ( a2 )
    _InterlockedDecrement(&gAleASyncCount);
}
