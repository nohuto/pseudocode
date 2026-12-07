/*
 * XREFs of ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  int Property; // ebx
  __int64 v9; // rdx
  int v11; // ebx
  char *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
    (const wchar_t *)"na",
    61,
    "RadialControllerAddCustomAppToolSetting::GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v7) )
  {
    if ( *((_DWORD *)this + 72) == -1 )
    {
      Property = SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry((SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this - 32));
      if ( Property < 0 )
      {
        v9 = 69LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
          (const char *)(unsigned int)Property);
        return (unsigned int)Property;
      }
    }
    v11 = *((_DWORD *)this + 72);
    v12 = (char *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
    Property = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 37,
                 v12,
                 v11,
                 a3);
    if ( Property < 0 )
    {
      v9 = 72LL;
      goto LABEL_5;
    }
  }
  else
  {
    Property = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(this, a2, a3);
    if ( Property < 0 )
    {
      v9 = 76LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
