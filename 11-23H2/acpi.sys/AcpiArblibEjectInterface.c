/*
 * XREFs of AcpiArblibEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     AcpiArblibReferenceArbiter
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiArblibEjectInterface(ULONG_PTR a1, _IRP *a2)
{
  _QWORD *DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int EaLength; // ecx
  _LARGE_INTEGER ByteOffset; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return 3221225659LL;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x30u )
  {
    return 3221225485LL;
  }
  switch ( EaLength )
  {
    case 1u:
      v8 = DeviceExtension[25];
      break;
    case 3u:
      v8 = DeviceExtension[24];
      break;
    case 6u:
      v8 = DeviceExtension[26];
      break;
    default:
      return 3221225659LL;
  }
  if ( *(_BYTE *)(v8 + 130) == 1 )
  {
    *(_DWORD *)ByteOffset.QuadPart = 48;
    *(_QWORD *)(ByteOffset.QuadPart + 16) = AcpiArblibReferenceArbiter;
    v9 = v8 + 136;
    *(_QWORD *)(ByteOffset.QuadPart + 8) = v9;
    *(_QWORD *)(ByteOffset.QuadPart + 24) = AcpiArblibDereferenceArbiter;
    *(_QWORD *)(ByteOffset.QuadPart + 32) = ArbArbiterHandler;
    *(_DWORD *)(ByteOffset.QuadPart + 40) = 0;
    AcpiArblibReferenceArbiter(v9);
    return 0LL;
  }
  return 3221225659LL;
}
