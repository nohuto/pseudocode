/*
 * XREFs of PipDmgDestroyIommuExtension
 * Callers:
 *     PiDmaGuardProcessNewDeviceNode
 *     PiDmaGuardProcessPostRemove
 * Callees:
 *     PiIommuFreeExtension
 */

void __fastcall PipDmgDestroyIommuExtension(__int64 a1)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 720);
  if ( v2 )
  {
    PiIommuFreeExtension(v2);
    *(_QWORD *)(a1 + 720) = 0LL;
  }
}
