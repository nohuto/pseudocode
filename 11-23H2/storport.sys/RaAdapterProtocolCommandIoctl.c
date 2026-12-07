/*
 * XREFs of RaAdapterProtocolCommandIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaGetProtocolCommandEffects
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidCompleteRequestEx
 *     RaValidateProtocolCommandIoctl
 */

__int64 __fastcall RaAdapterProtocolCommandIoctl(__int64 a1, _IRP *a2)
{
  bool v2; // zf
  signed int ProtocolCommandEffects; // eax
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 568) == 0LL;
  v7 = 0;
  v8 = 0;
  if ( v2 || !*(_QWORD *)(a1 + 576) )
  {
    ProtocolCommandEffects = -1073741823;
LABEL_8:
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, ProtocolCommandEffects);
  }
  ProtocolCommandEffects = RaValidateProtocolCommandIoctl(a1, (__int64)a2);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_8;
  }
  ProtocolCommandEffects = RaGetProtocolCommandEffects(*(_QWORD **)(a1 + 8), a2, &v7, &v8);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_8;
  }
  ProtocolCommandEffects = RaidAdapterSendSrbProtocolCommandSynchronously(a1, a2, v7);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_8;
  }
  return RaidCompleteRequestEx(a2, 0, ProtocolCommandEffects);
}
