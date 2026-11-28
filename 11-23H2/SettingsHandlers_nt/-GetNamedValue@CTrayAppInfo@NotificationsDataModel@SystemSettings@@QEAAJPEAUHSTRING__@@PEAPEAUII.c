/*
 * XREFs of ?GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCE04
 * Callers:
 *     ?GetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BB650 (-GetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z @ 0x1800B7DFC (-CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z.c)
 *     ?GetDetailText@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BCD0C (-GetDetailText@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::GetNamedValue(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int UInt64; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EAFB0, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA9A8, v6) )
    {
      UInt64 = SystemSettings::DataModel::PropValueHelper::CreateUInt64(*((_QWORD *)this + 6), a3);
      v8 = UInt64;
      if ( UInt64 < 0 )
      {
        v9 = 264LL;
        goto LABEL_6;
      }
    }
    goto LABEL_10;
  }
  WindowsDeleteString(string);
  string = 0LL;
  UInt64 = SystemSettings::NotificationsDataModel::CTrayAppInfo::GetDetailText(this, &string);
  v8 = UInt64;
  if ( UInt64 >= 0 )
  {
    UInt64 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v8 = UInt64;
    if ( UInt64 < 0 )
    {
      v9 = 259LL;
      goto LABEL_6;
    }
LABEL_10:
    v8 = 0;
    goto LABEL_11;
  }
  v9 = 258LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
    (const char *)(unsigned int)UInt64);
LABEL_11:
  WindowsDeleteString(string);
  return v8;
}
