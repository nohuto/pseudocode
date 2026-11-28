/*
 * XREFs of ??$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1802343AC
 * Callers:
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180233E6C (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x180196F14 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 */

_BYTE *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::TargetingRule *>(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v4; // r8
  _BYTE *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v5 = &a3[-a1];
    do
    {
      *a3 = *(_BYTE *)(v4 - 8);
      a3 += 40;
      *(_QWORD *)&v5[v4] = 0LL;
      *(_QWORD *)&v5[v4 + 16] = 0LL;
      *(_QWORD *)&v5[v4 + 24] = 0LL;
      *(_OWORD *)&v5[v4] = *(_OWORD *)v4;
      *(_OWORD *)&v5[v4 + 16] = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
      v4 += 40LL;
    }
    while ( v4 - 8 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)a3, (__int64)a3);
  return a3;
}
