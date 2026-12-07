/*
 * XREFs of ??$process@AEAU_tip_SmartFillTest@@@input_archive@tson@@AEAAXAEAU_tip_SmartFillTest@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAW4SnapRegionAnchorLocations@SnapLayoutHelpers@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4SnapRegionAnchorLocations@SnapLayoutHelpers@@@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tson::input_archive::process<_tip_SmartFillTest &>(tson::input_archive *this, __int64 a2)
{
  __int64 v4; // rdx
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  v12 = 29;
  v11 = "fillToVerticalAnchorLocations";
  v9 = 31;
  v13 = a2 + 112;
  v6 = 15;
  v8 = "fillToHorizontalAnchorLocations";
  v10 = a2 + 88;
  v5 = "anchorLocations";
  v7 = a2 + 64;
  tson::input_archive::process<tson::nvp<enum SnapLayoutHelpers::SnapRegionAnchorLocations &>>(
    (__int64)this,
    (__int64)&v5);
  tson::input_archive::process<tson::nvp<enum SnapLayoutHelpers::SnapRegionAnchorLocations &>>(
    (__int64)this,
    (__int64)&v8);
  tson::input_archive::process<tson::nvp<enum SnapLayoutHelpers::SnapRegionAnchorLocations &>>(
    (__int64)this,
    (__int64)&v11);
  tson::input_archive::finishNode(this, v4);
}
