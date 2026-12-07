/*
 * XREFs of RaidAdapterRegisterMFNDInterface
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     StorLogRegisterMFNDInterface
 */

__int64 __fastcall RaidAdapterRegisterMFNDInterface(__int64 a1)
{
  UNICODE_STRING *v1; // rdi
  NTSTATUS v3; // ebx

  v1 = (UNICODE_STRING *)(a1 + 5944);
  v3 = IoRegisterDeviceInterface(
         *(PDEVICE_OBJECT *)(a1 + 32),
         &GUID_DEVINTERFACE_MFND_STORAGE,
         0LL,
         (PUNICODE_STRING)(a1 + 5944));
  if ( v3 >= 0 )
  {
    v3 = IoSetDeviceInterfaceState(v1, 1u);
    if ( v3 < 0 )
    {
      RtlFreeUnicodeString(v1);
    }
  }
  StorLogRegisterMFNDInterface(a1, v3);
  return (unsigned int)v3;
}
