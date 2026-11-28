/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180167660
 * Callers:
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180143450 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser____::_1_::dtor$0 @ 0x18035231B (_std--vector_Microsoft--Diagnostics--XboxUser_std--allocator_Microsoft--Diagnostics_ea_18035231B.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18008FB68 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v1);
}
