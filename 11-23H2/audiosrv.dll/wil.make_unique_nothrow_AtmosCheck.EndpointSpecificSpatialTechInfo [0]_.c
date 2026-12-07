/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wil@@YA?AV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@_K@Z
 * Callers:
 *     ?AddArrayToLicenseMap@AtmosCheck@@AEAAJPEBG@Z
 *     ?PerformLicenseCheckForEndpoint@AtmosCheck@@AEAAJPEBGPEA_N@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 * Callees:
 *     ??0EndpointSpecificSpatialTechInfo@AtmosCheck@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memset_0
 */

AtmosCheck::EndpointSpecificSpatialTechInfo **__fastcall wil::make_unique_nothrow<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>(
        AtmosCheck::EndpointSpecificSpatialTechInfo **a1)
{
  AtmosCheck::EndpointSpecificSpatialTechInfo *v2; // rax
  AtmosCheck::EndpointSpecificSpatialTechInfo *v3; // rbx
  __int64 v4; // rsi
  AtmosCheck::EndpointSpecificSpatialTechInfo *v5; // rbp
  AtmosCheck::EndpointSpecificSpatialTechInfo **result; // rax

  v2 = (AtmosCheck::EndpointSpecificSpatialTechInfo *)operator new[](
                                                        0xA8uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xA8uLL);
    v4 = 7LL;
    v5 = v3;
    do
    {
      AtmosCheck::EndpointSpecificSpatialTechInfo::EndpointSpecificSpatialTechInfo(v5);
      v5 = (AtmosCheck::EndpointSpecificSpatialTechInfo *)((char *)v5 + 24);
      --v4;
    }
    while ( v4 );
  }
  else
  {
    v3 = 0LL;
  }
  result = a1;
  *a1 = v3;
  return result;
}
