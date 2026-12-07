/*
 * XREFs of ?AddRef@BamoDataProviderRegistrarStub@@UEAAKXZ
 * Callers:
 *     ?AddRef@BamoDataProviderRegistrarStub@@W7EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BamoDataProviderRegistrarStub::AddRef(BamoDataProviderRegistrarStub *this)
{
  return (**((__int64 (__fastcall ***)(char *))this + 2))((char *)this + 16);
}
