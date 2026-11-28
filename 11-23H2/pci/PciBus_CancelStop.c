/*
 * XREFs of PciBus_CancelStop @ 0x1C006A480
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)(a3 + 680);
  if ( v3 )
    **(_DWORD **)(v3 + 312) = 1;
  v4 = *(_QWORD *)(a3 + 688);
  if ( v4 )
    *(_QWORD *)(v4 + 312) = 1LL;
  PciCancelStateTransition(a3, 3LL);
  return 0LL;
}
