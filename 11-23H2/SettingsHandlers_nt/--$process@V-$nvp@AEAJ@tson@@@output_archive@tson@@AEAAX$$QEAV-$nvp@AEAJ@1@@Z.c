/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B11C
 * Callers:
 *     ??$?RV?$nvp@AEAJ@tson@@V?$nvp@AEAUansistring_tag@tson@@@1@V?$nvp@AEAG@1@V21@V?$nvp@AEAI@1@V?$nvp@AEAUstring_tag@tson@@@1@V21@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@1$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z @ 0x180136744 (--$-RV-$nvp@AEAJ@tson@@V-$nvp@AEAUansistring_tag@tson@@@1@V-$nvp@AEAG@1@V21@V-$nvp@AEAI@1@V-$nvp.c)
 *     ??$?RV?$nvp@AEAU_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@@1@@Z @ 0x180136940 (--$-RV-$nvp@AEAU_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@@tson@@@ou.c)
 *     ??$?RV?$nvp@AEAU_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@@1@@Z @ 0x1801369A8 (--$-RV-$nvp@AEAU_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@@tson@@@output_a.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18013CB9C (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVoutpu.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x180159598 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1801583FC (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x18015A89C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<long &>>(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  char result; // al
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  LOBYTE(a3) = 17;
  *(_QWORD *)a1 = v4;
  v7 = *(_DWORD *)a2[2];
  v5 = v7;
  LOBYTE(v5) = v7 == 0;
  result = tson::output_archive::write_type(a1, v5, a3);
  if ( result )
    return tson::write_buffer::push_back(*(tson::write_buffer **)(a1 + 144), &v7, 4uLL);
  return result;
}
