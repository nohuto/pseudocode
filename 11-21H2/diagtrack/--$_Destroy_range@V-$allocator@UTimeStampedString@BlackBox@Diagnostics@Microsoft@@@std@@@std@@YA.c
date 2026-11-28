/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801756B4
 * Callers:
 *     ?_Ufill@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1800769CC (-_Ufill@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStr.c)
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18012AEFC (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DAAFC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UTimeStampedString@BlackBox@Diagnostics@Mi.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAEA8 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _std::vector_Microsoft::Diagnostics::BlackBox::TimeStampedString_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$4 @ 0x18031F68E (_std--vector_Microsoft--Diagnostics--BlackBox--TimeStampedString_std--allocator_Microsoft--Diagn.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v3 + 16));
      v3 += 48LL;
    }
    while ( v3 != a2 );
  }
}
