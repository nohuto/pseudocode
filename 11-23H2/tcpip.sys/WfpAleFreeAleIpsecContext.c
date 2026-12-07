/*
 * XREFs of WfpAleFreeAleIpsecContext
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion
 * Callees:
 *     IpSecAleDestroyExtensibleContext
 *     WfpAlepFreePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpNamedPoolFree
 */

void __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  PVOID *v2; // rdi
  __int64 v5; // rcx

  v2 = (PVOID *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 104) )
  {
    WfpNamedPoolFree('RSpI', v2);
    *v2 = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    WfpAlepFreePeerTokenInformation((void ***)(a1 + 80));
  }
  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF) == 1 )
  {
    WfpAlepFreePeerInformation((_QWORD *)v5);
  }
  if ( *(_QWORD *)a1 )
  {
    IpSecAleDestroyExtensibleContext((__int64 *)a1);
  }
  if ( a2 )
  {
    _InterlockedDecrement(&gAleASyncCount);
  }
}
