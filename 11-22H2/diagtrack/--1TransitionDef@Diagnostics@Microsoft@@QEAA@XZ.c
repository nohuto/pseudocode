/*
 * XREFs of ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F4DC
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800FBF80 (-_Destroy@-$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F594 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x18013F5D0 (--$_Destroy_range@V-$allocator@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDire.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::~TransitionDef(Microsoft::Diagnostics::TransitionDef *this)
{
  __int64 v2; // rcx
  char *v3; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v2,
      *((_QWORD *)this + 17));
    std::_Deallocate<16,0>(
      *((char **)this + 16),
      (*((_QWORD *)this + 18) - *((_QWORD *)this + 16)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((char *)this + 96);
  v3 = (char *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, 24 * ((*((_QWORD *)this + 11) - (_QWORD)v3) / 24LL));
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TransitionDef *)((char *)this + 16));
}
