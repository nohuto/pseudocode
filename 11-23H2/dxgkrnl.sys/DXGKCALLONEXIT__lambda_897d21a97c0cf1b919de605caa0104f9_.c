/*
 * XREFs of DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9___
 * Callers:
 *     ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     DxgkAttemptOpmVmBusRedirect
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9_(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
