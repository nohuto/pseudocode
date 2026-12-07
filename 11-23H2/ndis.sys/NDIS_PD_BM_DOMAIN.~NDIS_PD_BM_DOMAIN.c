/*
 * XREFs of ??1NDIS_PD_BM_DOMAIN@@QEAA@XZ
 * Callers:
 *     ?Deref@NDIS_PD_BM_DOMAIN@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall NDIS_PD_BM_DOMAIN::~NDIS_PD_BM_DOMAIN(void (**this)(void))
{
  if ( this[4] )
  {
    this[10]();
    this[4] = 0LL;
  }
}
