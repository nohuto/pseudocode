/*
 * XREFs of ??_GCBluetoothAudioEndpointResourceManagerProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBluetoothAudioEndpointResourceManagerProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBluetoothAudioEndpointResourceManagerProvider *__fastcall CBluetoothAudioEndpointResourceManagerProvider::`scalar deleting destructor'(
        CBluetoothAudioEndpointResourceManagerProvider *this,
        char a2)
{
  CBluetoothAudioEndpointResourceManagerProvider::~CBluetoothAudioEndpointResourceManagerProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
