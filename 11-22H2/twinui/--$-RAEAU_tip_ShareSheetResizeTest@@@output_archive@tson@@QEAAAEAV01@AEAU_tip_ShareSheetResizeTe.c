/*
 * XREFs of ??$?RAEAU_tip_ShareSheetResizeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTest@@@Z @ 0x1800ADEC8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1800BAF50 (-serialize@-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@t.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1800AF50C (--$process@V-$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@00@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800B97E8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800BB414 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<_tip_ShareSheetResizeTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  v6 = 21;
  v5 = "isResizeParamsInvalid";
  v9 = 17;
  v7 = a2 + 18;
  v12 = 17;
  v8 = "isResizeCompleted";
  v10 = a2 + 17;
  v11 = "isResizeRequested";
  v13 = a2 + 16;
  ((void (__fastcall *)(tson::output_archive *, const char **, const char **, const char **))tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>)(
    this,
    &v11,
    &v8,
    &v5);
  tson::output_archive::finishNode(this);
  return this;
}
