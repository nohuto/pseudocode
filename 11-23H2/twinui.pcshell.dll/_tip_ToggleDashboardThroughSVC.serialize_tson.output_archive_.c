/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ToggleDashboardThroughSVC@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ToggleDashboardThroughSVC@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?value@?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall _tip_ToggleDashboardThroughSVC::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v10; // [rsp+30h] [rbp-39h] BYREF
  char v11; // [rsp+38h] [rbp-31h]
  __int64 v12; // [rsp+40h] [rbp-29h]
  const char *v13; // [rsp+48h] [rbp-21h] BYREF
  char v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+58h] [rbp-11h]
  const char *v16; // [rsp+60h] [rbp-9h] BYREF
  char v17; // [rsp+68h] [rbp-1h]
  __int64 v18; // [rsp+70h] [rbp+7h]
  const char *v19; // [rsp+78h] [rbp+Fh] BYREF
  char v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  __int64 v22; // [rsp+90h] [rbp+27h] BYREF
  char v23; // [rsp+98h] [rbp+2Fh]
  __int64 v24; // [rsp+A0h] [rbp+37h]
  __int64 v25; // [rsp+A8h] [rbp+3Fh] BYREF
  char v26; // [rsp+B0h] [rbp+47h]
  __int64 v27; // [rsp+B8h] [rbp+4Fh]

  v13 = "packageFullName";
  v14 = 15;
  v15 = a1 + 64;
  v16 = "hr";
  v17 = 2;
  v18 = a1 + 60;
  v19 = "isDashboardExtensionPresent";
  v20 = 27;
  v21 = a1 + 58;
  v22 = (__int64)"isDashboardExtensionCreationSuccessful";
  v23 = 38;
  v24 = a1 + 57;
  v25 = (__int64)"isRelevantExtensionError";
  v26 = 24;
  v27 = a1 + 56;
  v10 = "argContexts";
  v11 = 11;
  v12 = a1 + 24;
  v4 = a1 + 16;
  *(_QWORD *)a2 = "invokeType";
  *((_BYTE *)a2 + 8) = 10;
  tson::output_archive::startNode(a2, (__int64)"argContexts", a3);
  LOBYTE(v5) = *(_BYTE *)(v4 + 4);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v5, v6);
  if ( *(_BYTE *)(v4 + 4) )
  {
    v7 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value(v4);
    tson::output_archive::saveValue((tson::write_buffer **)a2, *v7, v8);
  }
  tson::output_archive::finishNode(a2);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v10, v9);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v25,
    (__int64)&v22,
    (__int64 *)&v19,
    (__int64 *)&v16,
    (__int64)&v13);
}
