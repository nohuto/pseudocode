/*
 * XREFs of ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationLink::get_Description(
        SystemSettings::DataModel::CPCSystemActivationLink *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsSModeEnabled; // eax
  HSTRING *v7; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v8; // rax
  HSTRING *v9; // r8
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v17[66]; // [rsp+50h] [rbp-B0h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( !a2 )
  {
    v3 = -2147024809;
LABEL_3:
    v4 = v3;
LABEL_14:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_15;
  }
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsSModeEnabled = SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeEnabled(Current, (int *)&v13);
  v3 = IsSModeEnabled;
  if ( IsSModeEnabled < 0 )
  {
    goto LABEL_13;
  }
  if ( v13 )
  {
    v8 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsSModeEnabled = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(v8, &v13);
    v3 = IsSModeEnabled;
    if ( IsSModeEnabled >= 0 )
    {
      LODWORD(v12) = 2;
      LODWORD(v11) = 260;
      if ( !(unsigned int)BrandingLoadStringForEdition((__int64)L"Basebrd", 12LL, v13, (__int64)v17, v11, v12) )
      {
        v3 = -2147024883;
        goto LABEL_3;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      IsSModeEnabled = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                         L"SystemSettings_About_ProSModeActivationPageLink",
                         (char **)&v14,
                         v17);
      v3 = IsSModeEnabled;
      if ( IsSModeEnabled >= 0 )
      {
        IsSModeEnabled = SystemSettings::DataModel::WindowsCreateString(v14, (unsigned __int16 *)a2, v9);
        goto LABEL_12;
      }
    }
LABEL_13:
    v4 = IsSModeEnabled;
    goto LABEL_14;
  }
  IsSModeEnabled = SystemSettings::DataModel::GetResourceStringById(
                     L"SystemSettings_About_DefaultActivationPageLink",
                     a2,
                     v7);
LABEL_12:
  v3 = IsSModeEnabled;
  if ( IsSModeEnabled < 0 )
  {
    goto LABEL_13;
  }
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
