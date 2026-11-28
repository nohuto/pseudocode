/*
 * XREFs of ??1_lambda_09375c08b72bcc5cd0ce516ff602110b_@@QEAA@XZ @ 0x1800DD188
 * Callers:
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x180240C06 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--DoGetValueAsyncWork_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor$8 @ 0x180240C18 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--DoGetValueAsyncWork_--_1_--dtor$8.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall _lambda_09375c08b72bcc5cd0ce516ff602110b_::~_lambda_09375c08b72bcc5cd0ce516ff602110b_(
        _lambda_09375c08b72bcc5cd0ce516ff602110b_ *this)
{
  unsigned __int64 v1; // rdx

  v1 = *((_QWORD *)this + 6);
  if ( v1 >= 0x10 )
    std::_Deallocate<16,0>(*((char **)this + 3), v1 + 1);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
}
