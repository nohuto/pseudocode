/*
 * XREFs of RaidAdapterDisableDeviceInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     PortMapDeleteAdapterEntry
 *     StorDeleteScsiSymbolicLink
 */

int __fastcall RaidAdapterDisableDeviceInterface(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v3; // ebp
  HANDLE *v4; // rsi
  int result; // eax
  unsigned int v6; // ecx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1920) )
  {
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 1912), 0);
  }
  v3 = *(unsigned __int8 *)(a1 + 416);
  if ( *(_BYTE *)(a1 + 416) )
  {
    v4 = (HANDLE *)(a1 + 2016);
    do
    {
      if ( v1 >= 0xFF )
      {
        break;
      }
      ZwClose(*v4);
      ++v1;
      ++v4;
    }
    while ( v1 < v3 );
  }
  result = PortMapDeleteAdapterEntry(*(_DWORD *)(a1 + 56));
  if ( (*(_BYTE *)(a1 + 104) & 4) != 0 )
  {
    result = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 8), 2u);
    *(_BYTE *)(a1 + 104) &= 0xF9u;
  }
  v6 = *(_DWORD *)(a1 + 56);
  if ( v6 != -1 )
  {
    result = StorDeleteScsiSymbolicLink(v6);
    *(_DWORD *)(a1 + 56) = -1;
  }
  return result;
}
