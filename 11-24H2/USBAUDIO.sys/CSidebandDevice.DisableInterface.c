/*
 * XREFs of ?DisableInterface@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::DisableInterface(UNICODE_STRING *this)
{
  unsigned __int32 v1; // ebx
  UNICODE_STRING *v2; // rdi

  v1 = 0;
  v2 = this + 3;
  if ( this[3].Length )
  {
    v1 = IoSetDeviceInterfaceState(this + 3, 0);
    RtlFreeUnicodeString(v2);
  }
  return v1;
}
