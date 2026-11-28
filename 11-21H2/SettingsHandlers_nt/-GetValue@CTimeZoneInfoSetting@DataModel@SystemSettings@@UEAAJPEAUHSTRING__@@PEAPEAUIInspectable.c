/*
 * XREFs of ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DF030
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800DE794 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800DECE8 (-GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  CTimeZoneLogicSingleton *v7; // rcx
  const WCHAR *CurrentTimeZoneDisplayName; // rax
  unsigned int v9; // r8d
  unsigned int String; // ebx
  const WCHAR *v11; // rax
  CTimeZoneLogicSingleton *v12; // rcx

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2 )
  {
    CurrentTimeZoneDisplayName = CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(v7);
    String = SystemSettings::DataModel::PropValueHelper::CreateString(CurrentTimeZoneDisplayName, a3, v9);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 272LL))(
      this,
      this);
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"PossibleValues", -1, 0) == 2 )
    {
      String = CTimeZoneLogicSingleton::GetTimeZoneStringVector(v12, a3);
      (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 272LL))(
        this,
        this);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return String;
}
