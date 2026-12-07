/*
 * XREFs of ?IsSupported@BluetoothBroadcastProvider@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BluetoothBroadcastProvider::IsSupported(BluetoothBroadcastProvider *this)
{
  return *((_BYTE *)this + 16);
}
