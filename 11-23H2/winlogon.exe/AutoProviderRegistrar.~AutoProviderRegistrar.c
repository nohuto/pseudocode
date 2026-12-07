/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(void (**this)(void))
{
  if ( *this )
  {
    (*this)();
  }
}
