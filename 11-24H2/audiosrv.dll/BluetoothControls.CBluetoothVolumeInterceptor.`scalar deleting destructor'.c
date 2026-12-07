/*
 * XREFs of ??_GCBluetoothVolumeInterceptor@BluetoothControls@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBluetoothVolumeInterceptor@BluetoothControls@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int32 **__fastcall BluetoothControls::CBluetoothVolumeInterceptor::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  BluetoothControls::CBluetoothVolumeInterceptor::~CBluetoothVolumeInterceptor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
