/*
 * XREFs of ?deserialize@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801B4420
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800D863C (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800DDC28 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  const char *v5; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  v6 = 19;
  v5 = "addCapabilityReturn";
  v4 = a1 + 272;
  if ( !a1 )
    v4 = 16LL;
  v7 = v4;
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v5);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
