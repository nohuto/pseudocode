/*
 * XREFs of ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DEF00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800E0598 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1800E0BE0 (-_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AE.c)
 *     ?_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@PEAE@Z @ 0x1800E0D00 (-_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::GetValue(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        struct IInspectable **a2)
{
  int LunarCalendarLanguageTypeFromPolicy; // eax
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v5; // rcx
  int v6; // eax
  int PVStatics; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(string) = 0;
  LunarCalendarLanguageTypeFromPolicy = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetLunarCalendarLanguageTypeFromPolicy(
                                          this,
                                          &string);
  if ( (_BYTE)string != 1 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CLunarCalendarLanguageSetting *, SystemSettings::DataModel::CLunarCalendarLanguageSetting *))(*(_QWORD *)this + 288LL))(
      this,
      this);
    if ( *((_DWORD *)this + 76) )
      goto LABEL_5;
    LunarCalendarLanguageTypeFromPolicy = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetDefaultLunarCalendarLanguageType(this);
  }
  *((_DWORD *)this + 76) = LunarCalendarLanguageTypeFromPolicy;
LABEL_5:
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
         v5,
         *((const unsigned __int16 **)this + *((int *)this + 76) + 27),
         &string);
  PVStatics = v6;
  if ( v6 >= 0 )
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
      goto LABEL_14;
    }
    v8 = (unsigned int)PVStatics;
    v9 = 382LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 381LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)v8);
LABEL_14:
  WindowsDeleteString(string);
  return (unsigned int)PVStatics;
}
