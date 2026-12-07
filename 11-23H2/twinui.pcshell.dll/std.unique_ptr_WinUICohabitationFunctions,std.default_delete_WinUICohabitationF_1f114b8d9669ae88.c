/*
 * XREFs of ??1?$unique_ptr@VWinUICohabitationFunctions@@U?$default_delete@VWinUICohabitationFunctions@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__WinUICohabitationFunctions::s_instance___0
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall std::unique_ptr<WinUICohabitationFunctions>::~unique_ptr<WinUICohabitationFunctions>(HMODULE **a1)
{
  HMODULE *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *v1 )
    {
      FreeLibrary(*v1);
    }
    operator delete(v1);
  }
}
