/*
 * XREFs of ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801FF4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801E3890 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801FF6DC (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802000C0 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x180201910 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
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
  const unsigned __int16 *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
    "na",
    0x46u,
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
        v9 = 78LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
          (const char *)(unsigned int)Property);
        return (unsigned int)Property;
      }
    }
    v11 = *((_DWORD *)this + 72);
    v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
    Property = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 37,
                 v12,
                 v11,
                 a3);
    if ( Property < 0 )
    {
      v9 = 81LL;
      goto LABEL_5;
    }
  }
  else
  {
    Property = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(
                 this,
                 (HSTRING)a2,
                 a3);
    if ( Property < 0 )
    {
      v9 = 85LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
