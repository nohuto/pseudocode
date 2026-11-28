/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x1C008AFC4
 * Callers:
 *     IpFlcPnpEvent @ 0x1C008AEE0 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x1C017D560 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 22312), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 22304) + 16LL));
}
