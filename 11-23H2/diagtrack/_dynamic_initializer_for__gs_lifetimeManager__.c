/*
 * XREFs of _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180011D10
 * Callers:
 *     <none>
 * Callees:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198ED0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__gs_lifetimeManager__(Microsoft::Diagnostics::LifetimeManager *a1)
{
  Microsoft::Diagnostics::LifetimeManager::LifetimeManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__gs_lifetimeManager__);
}
