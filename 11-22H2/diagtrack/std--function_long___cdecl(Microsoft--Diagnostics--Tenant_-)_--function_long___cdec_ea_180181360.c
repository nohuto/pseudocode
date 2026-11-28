/*
 * XREFs of std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_9cb8d14e65285488f81cf5a9b8b13165__0_ @ 0x180181360
 * Callers:
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x180115888 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_9cb8d14e65285488f81cf5a9b8b13165__0_(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_QWORD *)a1 = off_1803768A8;
  result = a1;
  *(_OWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
