/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ToggleDashboardThroughSVC@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ToggleDashboardThroughSVC@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$load_nothrow@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@tson@@YAXAEAVinput_archive@0@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

char __fastcall _tip_ToggleDashboardThroughSVC::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  const char *v6; // [rsp+30h] [rbp-29h] BYREF
  char v7; // [rsp+38h] [rbp-21h]
  __int64 v8; // [rsp+40h] [rbp-19h]
  const char *v9; // [rsp+48h] [rbp-11h] BYREF
  char v10; // [rsp+50h] [rbp-9h]
  __int64 v11; // [rsp+58h] [rbp-1h]
  const char *v12; // [rsp+60h] [rbp+7h] BYREF
  char v13; // [rsp+68h] [rbp+Fh]
  __int64 v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh] BYREF
  char v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  __int64 v18; // [rsp+90h] [rbp+37h] BYREF
  char v19; // [rsp+98h] [rbp+3Fh]
  __int64 v20; // [rsp+A0h] [rbp+47h]

  v7 = 15;
  v6 = "packageFullName";
  v10 = 2;
  v8 = a1 + 64;
  v13 = 27;
  v9 = "hr";
  v11 = a1 + 60;
  v12 = "isDashboardExtensionPresent";
  v14 = a1 + 58;
  v15 = (__int64)"isDashboardExtensionCreationSuccessful";
  v17 = a1 + 57;
  v18 = (__int64)"isRelevantExtensionError";
  v20 = a1 + 56;
  v16 = 38;
  *(_QWORD *)(a2 + 16) = "invokeType";
  v19 = 24;
  *(_BYTE *)(a2 + 24) = 10;
  tson::input_archive::startNode((tson::input_archive *)a2);
  tson::load_nothrow<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>(a2, a1 + 16);
  tson::input_archive::finishNode((tson::input_archive *)a2, v4);
  *(_BYTE *)(a2 + 24) = 11;
  *(_QWORD *)(a2 + 16) = "argContexts";
  tson::load_nothrow((tson::input_archive *)a2, (_QWORD *)(a1 + 24));
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<std::wstring &>>(
           (tson::input_archive *)a2,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6);
}
