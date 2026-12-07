/*
 * XREFs of PciBus_ProcessDeferredPmeEvents
 * Callers:
 *     PciBus_PoFxActive
 *     PciBus_S0D0
 *     PciBus_StirringD0
 * Callees:
 *     ExpressBridgeEnqueuePassivePmeWorkItem
 */

void __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  __int64 *v1; // rcx
  _DWORD *v2; // rax

  if ( (*(_DWORD *)(a1 + 728) & 0x10000LL) != 0 )
  {
    v1 = *(__int64 **)(a1 + 144);
    while ( *(_QWORD *)(*(_QWORD *)(*v1 + 104) + 144LL) )
    {
      v1 = *(__int64 **)(*(_QWORD *)(*v1 + 104) + 144LL);
      v2 = (_DWORD *)v1[124];
      if ( v2 )
      {
        if ( *v2 == 4 )
        {
          break;
        }
      }
    }
    ExpressBridgeEnqueuePassivePmeWorkItem(v1[124], 1);
  }
}
