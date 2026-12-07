/*
 * XREFs of ACPIDockIrpQueryPower
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchPowerIrpSuccess
 *     ACPIInternalGetDeviceExtension
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIDockIrpQueryPower(ULONG_PTR a1, _IRP *a2)
{
  _QWORD *DeviceExtension; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  const char *v7; // rcx
  const char *v8; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _QWORD *v11; // r8
  int v12; // edx

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v5 = DeviceExtension[23];
  if ( !v5 )
  {
    v6 = DeviceExtension[1];
    v7 = (const char *)&qword_1C00622D0;
    v8 = (const char *)&qword_1C00622D0;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v7 = (const char *)DeviceExtension[76];
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v8 = (const char *)DeviceExtension[77];
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x19u,
        (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
        (char)a2,
        (char)DeviceExtension,
        v7,
        v8);
    }
    goto LABEL_7;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->Parameters.Create.Options && CurrentStackLocation->Parameters.Create.EaLength == 7 )
  {
    v11 = *(_QWORD **)(v5 + 760);
    if ( ((CurrentStackLocation->Parameters.Read.Length >> 8) & 0xF) != 1 )
    {
      switch ( (CurrentStackLocation->Parameters.Read.Length >> 8) & 0xF )
      {
        case 2u:
          v12 = 826951007;
          break;
        case 3u:
          v12 = 843728223;
          break;
        case 4u:
          v12 = 860505439;
          break;
        case 5u:
          v12 = 877282655;
          break;
        default:
          goto LABEL_7;
      }
      if ( !AMLIIsNamedChildPresent(v11, v12) )
      {
        a2->IoStatus.Status = -1073741823;
        IofCompleteRequest(a2, 0);
        return 259LL;
      }
    }
  }
LABEL_7:
  ACPIDispatchPowerIrpSuccess(a1, a2);
  return 259LL;
}
