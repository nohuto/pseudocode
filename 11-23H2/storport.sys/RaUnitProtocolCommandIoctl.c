/*
 * XREFs of RaUnitProtocolCommandIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaGetProtocolCommandEffects
 *     RaidCompleteRequestEx
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaValidateProtocolCommandIoctl
 */

NTSTATUS __fastcall RaUnitProtocolCommandIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IRP *v4; // rbx
  signed int ProtocolCommandEffects; // eax
  char v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = a2;
  v8 = 0;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    ProtocolCommandEffects = -1073741820;
LABEL_11:
    v4->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(v4, 0, ProtocolCommandEffects);
  }
  if ( SHIDWORD(a2->AssociatedIrp.MasterIrp->MdlAddress) < 0 )
  {
    ++a2->CurrentLocation;
    a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  ProtocolCommandEffects = RaValidateProtocolCommandIoctl((__int64)CurrentStackLocation, a2);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_11;
  }
  ProtocolCommandEffects = RaGetProtocolCommandEffects(*(_QWORD **)(a1 + 8), v4, &v7, &v8);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_11;
  }
  a2 = v4;
  if ( v7 )
  {
    ++v4->CurrentLocation;
    ++v4->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  ProtocolCommandEffects = RaidUnitSendSrbProtocolCommandSynchronously(a1, v4, v8);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_11;
  }
  return RaidCompleteRequestEx(v4, 0, ProtocolCommandEffects);
}
