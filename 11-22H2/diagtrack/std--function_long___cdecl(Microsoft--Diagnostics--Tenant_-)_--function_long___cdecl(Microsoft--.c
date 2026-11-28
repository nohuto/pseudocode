/*
 * XREFs of std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_1186912ad099341415d02de4fb9f6da6__0_ @ 0x18018133C
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180021CBC (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_1186912ad099341415d02de4fb9f6da6__0_(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_QWORD *)a1 = off_1803768D8;
  result = a1;
  *(_OWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
