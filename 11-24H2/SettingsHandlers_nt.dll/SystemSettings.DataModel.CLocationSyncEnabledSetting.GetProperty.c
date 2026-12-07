/*
 * XREFs of ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     InputTrackerUtils::SetLocationTrackingEnabled
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::GetProperty(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  _BYTE *v6; // rsi
  char CurrentState; // bl
  HSTRING *v8; // r8
  wchar_t *v9; // rcx
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  ResourceStringById = -2147024809;
  *a3 = 0LL;
  v6 = (char *)this + 248;
  if ( !*((_BYTE *)this + 248) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 216) & -(__int64)(this != 0LL));
    *v6 = 1;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
  {
    string = 0LL;
    CurrentState = GetCurrentState();
    InputTrackerUtils::SetLocationTrackingEnabled((CurrentState & 0x20) != 0);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = L"SystemSettings_FindMyDevice_SaveLocationOn";
    if ( (CurrentState & 0x20) == 0 )
    {
      v9 = L"SystemSettings_FindMyDevice_SaveLocationOff";
    }
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v9, &string, v8);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)ResourceStringById;
}
