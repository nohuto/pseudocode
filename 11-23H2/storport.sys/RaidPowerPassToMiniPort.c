/*
 * XREFs of RaidPowerPassToMiniPort
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     RaAdapterStartPowerIo
 *     RaInitializePower
 *     RaSrbSetMiniportContext
 *     WPP_SF_qqq
 *     WPP_SF_qqqD
 *     WPP_SF_qqqq
 */

__int64 __fastcall RaidPowerPassToMiniPort(PDEVICE_OBJECT a1, PIRP a2, __int64 a3)
{
  char *DeviceExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v8; // rcx
  _WORD *v9; // rbx
  __int64 v11; // r8
  bool v12; // cf
  int v13; // ecx
  char *v14; // rcx
  _QWORD *v15; // r10
  WPP_TRACE_CONTROL_BLOCK *v16; // r11
  _QWORD *v17; // r8
  unsigned int started; // ebp
  __int64 v19; // [rsp+30h] [rbp-48h]
  _QWORD v20[4]; // [rsp+40h] [rbp-38h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v20[0] = 0LL;
  if ( *(_DWORD *)DeviceExtension == 1431193940 )
  {
    DeviceExtension = (char *)*((_QWORD *)DeviceExtension + 3);
  }
  v8 = *((_QWORD *)DeviceExtension + 561);
  v9 = DeviceExtension + 4320;
  if ( v8 )
  {
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      a2,
      DeviceExtension + 4320,
      DeviceExtension);
  }
  RaInitializePower((__int64)DeviceExtension, (__int64)a2);
  v8 = *((_QWORD *)DeviceExtension + 561);
  if ( v8 )
  {
LABEL_14:
    v11 = v8 + 1104;
    v20[2] = v8 + 48;
    DeviceExtension[4496] = 1;
    v20[3] = v8 + 848;
    v12 = DeviceExtension[4497] != 0;
    v20[1] = v8 + 1104;
    v13 = v12 ? 2304 : 256;
    if ( DeviceExtension[442] == 1 )
    {
      *((_DWORD *)DeviceExtension + 1086) = v13;
      *v9 = 8;
      *((_WORD *)DeviceExtension + 2178) = 2;
      *((_QWORD *)DeviceExtension + 552) = 0LL;
      *((_QWORD *)DeviceExtension + 550) = a2;
      DeviceExtension[4322] = 40;
      *((_DWORD *)DeviceExtension + 1082) = 1397899864;
      *((_DWORD *)DeviceExtension + 1083) = 1;
      *((_DWORD *)DeviceExtension + 1084) = 168;
      *((_DWORD *)DeviceExtension + 1085) = 36;
      *((_DWORD *)DeviceExtension + 1090) = *((_DWORD *)DeviceExtension + 1384);
      *((_DWORD *)DeviceExtension + 1110) = 144;
      *((_DWORD *)DeviceExtension + 1093) = 128;
      *((_QWORD *)DeviceExtension + 548) = 0LL;
      *((_DWORD *)DeviceExtension + 1095) = 0;
      *((_DWORD *)DeviceExtension + 1094) = 1;
      *((_WORD *)DeviceExtension + 2224) = 1;
      *((_DWORD *)DeviceExtension + 1113) = 4;
      *((_WORD *)DeviceExtension + 2225) = *((_WORD *)DeviceExtension + 28);
      *((_WORD *)DeviceExtension + 2228) = 0;
      DeviceExtension[4458] = 0;
      v14 = (char *)v9 + *((unsigned int *)DeviceExtension + 1110);
      *(_DWORD *)v14 = 97;
      *((_DWORD *)v14 + 1) = 12;
      *((_DWORD *)v14 + 4) = CurrentStackLocation->Parameters.Create.EaLength;
      *((_DWORD *)v14 + 3) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      v14[8] = 1;
    }
    else
    {
      *((_QWORD *)DeviceExtension + 546) = 0LL;
      *v9 = 88;
      DeviceExtension[4322] = 36;
      *((_QWORD *)DeviceExtension + 543) = 0LL;
      *((_DWORD *)DeviceExtension + 1084) = 0;
      *((_DWORD *)DeviceExtension + 1096) = CurrentStackLocation->Parameters.Create.EaLength;
      *((_DWORD *)DeviceExtension + 1082) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      *((_DWORD *)DeviceExtension + 1083) = v13;
      *((_DWORD *)DeviceExtension + 1085) = *((_DWORD *)DeviceExtension + 1384);
      *((_DWORD *)DeviceExtension + 1081) = 1;
    }
    RaSrbSetMiniportContext((__int64)DeviceExtension, (__int64)(DeviceExtension + 4320), v11);
    if ( WPP_GLOBAL_Control != v16 && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v17 = DeviceExtension + 4424;
      if ( DeviceExtension[4322] != 40 )
      {
        v17 = v15;
      }
      WPP_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        0x3Du,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        a2,
        DeviceExtension + 4320,
        *v17,
        DeviceExtension);
    }
    started = RaAdapterStartPowerIo((__int64)a1, (__int64)a2, (__int64)(DeviceExtension + 4320), (__int64)v20, a3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v19) = started;
      WPP_SF_qqqD(
        WPP_GLOBAL_Control->Logger,
        0x3Eu,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        a2,
        DeviceExtension + 4320,
        DeviceExtension,
        v19);
    }
    return started;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        a2,
        DeviceExtension + 4320,
        DeviceExtension);
    }
    return 3221225495LL;
  }
}
