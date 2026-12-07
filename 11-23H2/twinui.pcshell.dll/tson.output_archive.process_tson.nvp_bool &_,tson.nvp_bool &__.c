/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 * Callers:
 *     ??$?RV?$nvp@AEAU_tip_SnapLayoutProviderTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_SnapLayoutProviderTest@@@1@@Z
 *     ??$?RV?$nvp@AEAU_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@V12@V?$nvp@AEAJ@2@V32@V42@V32@V32@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@00$$QEAV?$nvp@AEAJ@1@121100@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_OutOfProcDesktopSnapLayoutManagerTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // r9
  char v6; // dl
  __int64 v7; // rdx
  __int64 v8; // r8

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v4;
  LOBYTE(a2) = **(_BYTE **)(a2 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, a2, a3);
  v6 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v6;
  LOBYTE(v7) = **(_BYTE **)(a3 + 16);
  tson::output_archive::saveValue((tson::write_buffer **)this, v7, v8);
}
