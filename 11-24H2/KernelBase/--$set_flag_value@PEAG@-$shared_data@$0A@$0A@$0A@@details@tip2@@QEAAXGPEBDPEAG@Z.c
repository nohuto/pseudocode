/*
 * XREFs of ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x180146FDC
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1801481A4 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149488 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 * Callees:
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18014B06C (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x18014BFF4 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  tip2::test_flag *v5; // rax

  v5 = (tip2::test_flag *)tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(a1, a2, a3);
  if ( v5 )
    tip2::test_flag::set_value(v5, a4);
}
