/*
 * XREFs of ?_Tidy@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015BE18
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003B448 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180106FC4 (--1-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 *     ??1?$_Tidy_guard@V?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18027B428 (--1-$_Tidy_guard@V-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDiffer.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
