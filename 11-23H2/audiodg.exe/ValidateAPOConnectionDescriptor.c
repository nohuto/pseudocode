/*
 * XREFs of ?ValidateAPOConnectionDescriptor@@YAJPEAUAPO_CONNECTION_DESCRIPTOR@@@Z
 * Callers:
 *     ?AllocateConnectionBuffer@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 *     ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 * Callees:
 *     ?ValidateUncompressedFrameFormat@@YAJPEAUIAudioMediaType@@@Z
 */

__int64 __fastcall ValidateAPOConnectionDescriptor(struct APO_CONNECTION_DESCRIPTOR *a1)
{
  if ( a1 && a1->u32Signature == 1094927443 && a1->u32MaxFrameCount )
  {
    return ValidateUncompressedFrameFormat(a1->pFormat);
  }
  else
  {
    return 2147942487LL;
  }
}
