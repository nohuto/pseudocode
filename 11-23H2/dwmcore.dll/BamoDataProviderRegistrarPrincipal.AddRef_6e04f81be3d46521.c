/*
 * XREFs of ?AddRef@BamoDataProviderRegistrarPrincipal@@UEAAKXZ
 * Callers:
 *     ?AddRef@BamoDataProviderRegistrarPrincipal@@W7EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BamoDataProviderRegistrarPrincipal::AddRef(BamoDataProviderRegistrarPrincipal *this)
{
  return (**((__int64 (__fastcall ***)(char *))this + 2))((char *)this + 16);
}
