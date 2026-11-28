/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_de44e39fc06917d77058b353ae7f6254_@@X$$V@std@@EEAAX_N@Z @ 0x180168430
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_de44e39fc06917d77058b353ae7f6254_,void,>::_Delete_this(
        char *a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 24));
  if ( a2 )
    operator delete(a1, 0x38uLL);
}
