/*
 * XREFs of ??0EndpointSpecificSpatialTechInfo@AtmosCheck@@QEAA@XZ
 * Callers:
 *     ??$make_unique_nothrow@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wil@@YA?AV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@_K@Z
 *     ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 * Callees:
 *     <none>
 */

AtmosCheck::EndpointSpecificSpatialTechInfo *__fastcall AtmosCheck::EndpointSpecificSpatialTechInfo::EndpointSpecificSpatialTechInfo(
        AtmosCheck::EndpointSpecificSpatialTechInfo *this)
{
  AtmosCheck::EndpointSpecificSpatialTechInfo *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  result = this;
  *(_WORD *)this = 1;
  *((_DWORD *)this + 1) = -2147023728;
  *((_DWORD *)this + 2) = -1879048208;
  return result;
}
