/*
 * XREFs of ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_K@2@V32@V?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@2@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_K@1@1$$QEAV?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_SettingsStoreAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_WidgetsAppInstallTIP@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned __int64 &>>(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  char result; // al
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  LOBYTE(a3) = 20;
  *(_QWORD *)a1 = v4;
  v5 = *(_QWORD *)a2[2];
  v7 = v5;
  LOBYTE(v5) = v5 == 0;
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v5, a3);
  if ( result )
  {
    return tson::write_buffer::push_back(*(void ***)(a1 + 144), &v7, 8uLL);
  }
  return result;
}
