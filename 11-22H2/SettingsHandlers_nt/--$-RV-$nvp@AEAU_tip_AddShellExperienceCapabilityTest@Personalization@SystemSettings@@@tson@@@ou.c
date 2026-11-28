/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@@1@@Z @ 0x180136940
 * Callers:
 *     ?serialize@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180159B90 (-serialize@-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B11C (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1801570C0 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18015A43C (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  const char *v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v7 = 19;
  v6 = "addCapabilityReturn";
  v8 = v4 + 16;
  tson::output_archive::process<tson::nvp<long &>>(this, &v6);
  tson::output_archive::finishNode(this);
  return this;
}
