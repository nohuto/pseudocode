/*
 * XREFs of ??_GBluetoothVolume@BluetoothControls@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

BluetoothControls::BluetoothVolume *__fastcall BluetoothControls::BluetoothVolume::`scalar deleting destructor'(
        BluetoothControls::BluetoothVolume *this,
        char a2)
{
  BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::~BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return this;
}
