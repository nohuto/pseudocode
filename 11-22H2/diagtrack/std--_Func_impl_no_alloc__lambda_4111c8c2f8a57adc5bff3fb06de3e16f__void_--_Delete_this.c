/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4111c8c2f8a57adc5bff3fb06de3e16f__void_::_Delete_this @ 0x1801B21E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_4111c8c2f8a57adc5bff3fb06de3e16f__void_::_Delete_this(
        char *a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 8));
  if ( a2 )
    operator delete(a1);
}
