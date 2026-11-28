/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1804494A4
 * Callers:
 *     ??1?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804493F4 (--1-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18025C5EC (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@P6AXXZ@Z @ 0x18044C1EC (-get@-$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@P6AXXZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  __int64 v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = wil::details::static_lazy<PostBootReminderLogger>::get(
           a1,
           _lambda_66dd243f91375b628a185376416ee2af_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(*(_DWORD **)(v2 + 8));
  }
  *a1 = 3;
}
