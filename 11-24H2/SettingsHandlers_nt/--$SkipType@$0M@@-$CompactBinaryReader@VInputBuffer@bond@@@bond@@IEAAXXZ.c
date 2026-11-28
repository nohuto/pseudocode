/*
 * XREFs of ??$SkipType@$0M@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18009FDC0
 * Callers:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x18009FAA4 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x18009FEB8 (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 *     ??$MatchingMapByKey@UBuiltInProtocols@bond@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1802450F0 (--$MatchingMapByKey@UBuiltInProtocols@bond@@V-$map@V-$basic_string@GU-$char_traits@_ea_1802450F0.c)
 *     ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180247C40 (--$Skip@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@b.c)
 * Callees:
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x18009FEB8 (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800A3A7C (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800A7ED0 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<12>(bond::InputBuffer *this)
{
  _QWORD *result; // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF
  int v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  v4 = 0;
  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v3);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(this, &v4, &v5);
  bond::CompactBinaryReader<bond::InputBuffer>::SkipType<unsigned int &>(this);
  result = NtCurrentTeb()->ThreadLocalStoragePointer;
  --*(_DWORD *)(result[tls_index] + 8LL);
  return result;
}
