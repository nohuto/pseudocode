/*
 * XREFs of ?GetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010E1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180149B5C (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_AccentColorMode *this,
        struct IInspectable **a2)
{
  int RegBoolean; // eax
  int PVStatics; // ebx
  HSTRING v5; // rcx
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  LOBYTE(string) = 0;
  RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                 (HKEY)this,
                 L"Control Panel\\Desktop",
                 L"AutoColorization",
                 (unsigned __int8 *)&string);
  PVStatics = RegBoolean;
  if ( RegBoolean >= 0 )
  {
    WindowsDeleteString(0LL);
    if ( (_BYTE)string )
    {
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_AccentColorMode_Automatic",
                             &string,
                             v6);
      PVStatics = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 172LL;
LABEL_8:
        v9 = (unsigned int)ResourceStringById;
        goto LABEL_9;
      }
    }
    else
    {
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_AccentColorMode_Manual",
                             &string,
                             v6);
      PVStatics = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 176LL;
        goto LABEL_8;
      }
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        string,
                        a2),
          PVStatics < 0) )
    {
      *a2 = 0LL;
    }
    if ( PVStatics >= 0 )
    {
      PVStatics = 0;
      goto LABEL_16;
    }
    v9 = (unsigned int)PVStatics;
    v8 = 179LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v9);
LABEL_16:
    v5 = string;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)RegBoolean);
  v5 = 0LL;
LABEL_17:
  WindowsDeleteString(v5);
  return (unsigned int)PVStatics;
}
