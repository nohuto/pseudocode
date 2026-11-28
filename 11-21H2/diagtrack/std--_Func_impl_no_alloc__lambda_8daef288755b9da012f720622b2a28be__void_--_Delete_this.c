/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_::_Delete_this @ 0x180168560
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_::_Delete_this(
        __int64 a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 16));
  if ( a2 )
    std::_Deallocate<8,0>((void *)a1, 0x38uLL);
}
