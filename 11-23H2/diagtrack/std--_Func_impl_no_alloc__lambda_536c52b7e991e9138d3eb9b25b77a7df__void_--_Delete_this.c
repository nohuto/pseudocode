/*
 * XREFs of std::_Func_impl_no_alloc__lambda_536c52b7e991e9138d3eb9b25b77a7df__void_::_Delete_this @ 0x18023C620
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_536c52b7e991e9138d3eb9b25b77a7df__void_::_Delete_this(
        char *a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 24));
  if ( a2 )
    operator delete(a1);
}
