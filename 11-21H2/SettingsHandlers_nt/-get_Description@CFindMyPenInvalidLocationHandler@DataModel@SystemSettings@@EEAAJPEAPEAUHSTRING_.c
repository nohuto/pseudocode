/*
 * XREFs of ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A87D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801A580C (InputTrackerUtils--GetPenLocation.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::get_Description(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // ebx
  __int64 v5; // rdx
  HSTRING *v7; // r8
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (GetCurrentState() & 0x20) != 0 )
  {
    v8[0] = 0;
    v9 = 0LL;
    InputTrackerUtils::GetPenLocation((__int64)v8);
    if ( v8[0] || v9 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_NoLocationError",
                             a2,
                             v7);
      if ( ResourceStringById < 0 )
      {
        v5 = 660LL;
        goto LABEL_4;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_NoLocationNoTimeError",
                             a2,
                             v7);
      if ( ResourceStringById < 0 )
      {
        v5 = 656LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_FindMyDeviceOffError",
                           a2,
                           v3);
    if ( ResourceStringById < 0 )
    {
      v5 = 648LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return (unsigned int)ResourceStringById;
    }
  }
  return 0LL;
}
