/*
 * XREFs of AcpiArblibEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiArblibEjectInterface(ULONG_PTR a1, PIRP a2)
{
  _QWORD *DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int EaLength; // edx
  _LARGE_INTEGER ByteOffset; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  void (__fastcall *v12)(__int64); // rax
  __int64 v13; // rcx
  int v14; // r10d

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
    *(_QWORD *)(ByteOffset.QuadPart + 8) = v8 + 136;
    AcpiGetDriverProxyEndpoint((_QWORD *)(ByteOffset.QuadPart + 16), (__int64)AcpiArblibReferenceArbiter);
    AcpiGetDriverProxyEndpoint((_QWORD *)(v9 + 24), (__int64)AcpiArblibDereferenceArbiter);
    AcpiGetDriverProxyEndpoint((_QWORD *)(v10 + 32), (__int64)ArbArbiterHandler);
    v12 = *(void (__fastcall **)(__int64))(v11 + 16);
    v13 = *(_QWORD *)(v11 + 8);
    *(_DWORD *)(v11 + 40) = v14;
    v12(v13);
    return 0LL;
  }
  return 3221225659LL;
}
