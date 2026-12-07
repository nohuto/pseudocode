/*
 * XREFs of ??_ECEndpointVolumeStateManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEndpointVolumeStateManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEndpointVolumeStateManager *__fastcall CEndpointVolumeStateManager::`vector deleting destructor'(
        CEndpointVolumeStateManager *this,
        char a2)
{
  CEndpointVolumeStateManager::~CEndpointVolumeStateManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
