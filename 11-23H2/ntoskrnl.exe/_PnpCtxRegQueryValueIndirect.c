/*
 * XREFs of _PnpCtxRegQueryValueIndirect
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDeviceRegPropWorker
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassRegPropWorker
 *     _PnpGetGenericStoreProperty
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PnpCtxRegQueryValueIndirect(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 520);
  if ( !v2 )
  {
    v2 = (__int64 (__fastcall *)(__int64, __int64))&PnpRegQueryValueIndirect;
  }
  return v2(a1, a2);
}
