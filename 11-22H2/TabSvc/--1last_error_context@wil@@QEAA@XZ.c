/*
 * XREFs of ??1last_error_context@wil@@QEAA@XZ @ 0x1800165B0
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180003EA0 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
    SetLastError(*((_DWORD *)this + 1));
}
