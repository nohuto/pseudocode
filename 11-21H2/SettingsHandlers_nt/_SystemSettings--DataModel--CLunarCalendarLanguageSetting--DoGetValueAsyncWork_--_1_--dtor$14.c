/*
 * XREFs of _SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor$14 @ 0x180240C2A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DD4E8 (--1-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 0x20;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~0x20u;
    return wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(a2 + 48);
  }
  return result;
}
