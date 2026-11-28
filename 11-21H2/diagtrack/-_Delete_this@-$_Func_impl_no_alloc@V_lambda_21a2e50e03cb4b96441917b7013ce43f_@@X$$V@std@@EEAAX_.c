/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_21a2e50e03cb4b96441917b7013ce43f_@@X$$V@std@@EEAAX_N@Z @ 0x1801685A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_21a2e50e03cb4b96441917b7013ce43f_,void,>::_Delete_this(
        __int64 a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 24));
  if ( a2 )
    std::_Deallocate<8,0>((void *)a1, 0x38uLL);
}
