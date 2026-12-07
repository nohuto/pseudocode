/*
 * XREFs of ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 * Callers:
 *     ?GetCurrentEffectPackDescriptorForEndpoint@CPolicyConfig@@QEAAJPEBGPEAUEffectPackDescriptor@@@Z
 *     ?RefreshStreamsOnDevice@CBtLeAudioResourceManager@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CEndpointCharacteristics::GetCurrentEffectPack(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 288);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 288));
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return a1 + 352;
}
