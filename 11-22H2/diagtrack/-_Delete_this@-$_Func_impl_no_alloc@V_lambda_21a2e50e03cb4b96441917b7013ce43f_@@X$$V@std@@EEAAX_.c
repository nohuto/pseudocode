/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_21a2e50e03cb4b96441917b7013ce43f_@@X$$V@std@@EEAAX_N@Z @ 0x18011EA30
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_21a2e50e03cb4b96441917b7013ce43f_,void,>::_Delete_this(
        char *a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 24));
  if ( a2 )
    operator delete(a1, 0x38uLL);
}
