/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ
 *     ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
