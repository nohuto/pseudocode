/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ToggleDashboardUsingSwipe@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 */

void __fastcall _tip_ToggleDashboardUsingSwipe::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // [rsp+50h] [rbp-B0h] BYREF
  char v8; // [rsp+58h] [rbp-A8h]
  __int64 v9; // [rsp+60h] [rbp-A0h]
  const char *v10; // [rsp+68h] [rbp-98h] BYREF
  char v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  const char *v13; // [rsp+80h] [rbp-80h] BYREF
  char v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h] BYREF
  char v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  __int64 v19; // [rsp+B0h] [rbp-50h] BYREF
  char v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h] BYREF
  char v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __int64 v25; // [rsp+E0h] [rbp-20h] BYREF
  char v26; // [rsp+E8h] [rbp-18h]
  __int64 v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h] BYREF
  char v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  __int64 v31; // [rsp+110h] [rbp+10h] BYREF
  char v32; // [rsp+118h] [rbp+18h]
  __int64 v33; // [rsp+120h] [rbp+20h]

  *(_BYTE *)(a2 + 8) = 8;
  v7 = "packageFullName";
  v3 = a2;
  v8 = 15;
  v9 = a1 + 32;
  v11 = 9;
  v10 = "continued";
  v12 = a1 + 25;
  v13 = "committed";
  v15 = a1 + 24;
  v16 = (__int64)"cancelSwipeFailed";
  v18 = a1 + 23;
  v19 = (__int64)"commitSwipeFailed";
  v21 = a1 + 22;
  v22 = (__int64)"continueSwipeFailed";
  v24 = a1 + 21;
  v25 = (__int64)"startSwipeFailed";
  v27 = a1 + 20;
  v28 = (__int64)"isSwipeExtensionNull";
  v30 = a1 + 19;
  v31 = (__int64)"isHidden";
  v33 = a1 + 18;
  *(_QWORD *)a2 = "canceled";
  LOBYTE(a2) = *(_BYTE *)(a1 + 16);
  v14 = 9;
  v17 = 17;
  v20 = 17;
  v23 = 19;
  v26 = 16;
  v29 = 20;
  v32 = 8;
  tson::output_archive::saveValue((tson::write_buffer **)v3, a2, a3);
  *(_BYTE *)(v3 + 8) = 9;
  *(_QWORD *)v3 = "isVisible";
  LOBYTE(v5) = *(_BYTE *)(a1 + 17);
  tson::output_archive::saveValue((tson::write_buffer **)v3, v5, v6);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
    (tson::output_archive *)v3,
    (__int64)&v31,
    (__int64)&v28,
    &v25,
    &v22,
    &v19,
    (__int64)&v16,
    (__int64)&v13,
    (__int64)&v10,
    (__int64)&v7);
}
