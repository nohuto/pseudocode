/*
 * XREFs of ?GetActionDescription@TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18013E8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Preview_Button::GetActionDescription(
        SystemSettings::Personalization::TouchKeyboard_Preview_Button *this,
        struct IInspectable **a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  int PVStatics; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_TouchKeyboard_Preview_ButtonExplanationText",
                         &string,
                         v3);
  PVStatics = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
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
      goto LABEL_10;
    }
    v6 = (unsigned int)PVStatics;
    v7 = 205LL;
  }
  else
  {
    v6 = (unsigned int)ResourceStringById;
    v7 = 204LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)v6);
LABEL_10:
  WindowsDeleteString(string);
  return (unsigned int)PVStatics;
}
