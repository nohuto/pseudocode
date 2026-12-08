/*
 * XREFs of AcpiEjectBusNumberTranslator
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 *     PciConfigPinToLine
 */

__int64 __fastcall AcpiEjectBusNumberTranslator(ULONG_PTR a1, _IRP *a2)
{
  __int64 *DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _LARGE_INTEGER ByteOffset; // rbx
  __int64 v7; // rcx
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return 3221225659LL;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x30u )
  {
    v8 = 0LL;
    if ( (int)ACPIGet(DeviceExtension, 1195725663, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v8, 0LL) >= 0 && v8 )
    {
      *(_DWORD *)ByteOffset.QuadPart = 48;
      v7 = (unsigned __int16)v8;
      *(_QWORD *)(ByteOffset.QuadPart + 16) = PciConfigPinToLine;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = PciConfigPinToLine;
      *(_QWORD *)(ByteOffset.QuadPart + 32) = AcpiTranslateBusNumberResource;
      *(_QWORD *)(ByteOffset.QuadPart + 40) = AcpiTranslateBusNumberRequirements;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = v7;
      PciConfigPinToLine(v7);
      return 0LL;
    }
    else
    {
      return (unsigned int)a2->IoStatus.Status;
    }
  }
  else
  {
    *(_WORD *)ByteOffset.QuadPart = 48;
    return 3221225485LL;
  }
}
