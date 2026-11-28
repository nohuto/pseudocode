/*
 * XREFs of ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801375A0
 * Callers:
 *     ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801374C0 (-get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z @ 0x18013442C (-GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // si
  int LocationAndTzStatus; // eax
  unsigned int v6; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 250) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  v4 = 1;
  *a2 = 1;
  LocationAndTzStatus = CTimeZoneLogicSingleton::GetLocationAndTzStatus(a2);
  v6 = LocationAndTzStatus;
  if ( LocationAndTzStatus >= 0 )
  {
    if ( !*((_BYTE *)this + 249) || !*a2 )
      v4 = 0;
    *a2 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)LocationAndTzStatus);
    return v6;
  }
}
