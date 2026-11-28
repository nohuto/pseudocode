/*
 * XREFs of HidpFdoPowerSettingCallback @ 0x1C00130A0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C0001BFC (HidpFdoNotifyLowPowerEpoch.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C0011A50 (WPP_RECORDER_SF_qdL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C0020C2C (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C0020CAC (HidpFdoNotifyMonitorOff.c)
 */

__int64 __fastcall HidpFdoPowerSettingCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, _QWORD *Context)
{
  unsigned int v5; // r14d
  void *v9; // rdx
  unsigned int Data1; // eax
  int v11; // edi
  char v12; // dl

  v5 = 0;
  v9 = &WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      68,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
    v9 = &WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids;
  }
  if ( !Value || ValueLength != 4 )
  {
    v5 = -1073741811;
    goto LABEL_34;
  }
  Data1 = SettingGuid->Data1;
  v11 = *Value;
  if ( SettingGuid->Data1 == -517785197 )
  {
    if ( *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
      && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
      && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_qdL(
          Context[84],
          (_DWORD)v9,
          9,
          69,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
          *Context,
          v11,
          *((_DWORD *)Context + 156));
      }
      if ( *((_DWORD *)Context + 156) != v11 )
      {
        *((_DWORD *)Context + 156) = v11;
        if ( v11 == 1 )
        {
          v12 = 1;
LABEL_17:
          HidpFdoNotifyLowPowerEpoch((__int64)Context, v12);
          goto LABEL_34;
        }
        if ( !v11 )
        {
          v12 = 0;
          goto LABEL_17;
        }
      }
    }
  }
  else if ( Data1 == 41095189 )
  {
    if ( *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_MONITOR_POWER_ON.Data2
      && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_MONITOR_POWER_ON.Data4
      && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_MONITOR_POWER_ON.Data4[4] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_qdL(
          Context[84],
          (_DWORD)v9,
          9,
          70,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
          *Context,
          v11,
          *((_DWORD *)Context + 156));
      }
      if ( *((_DWORD *)Context + 156) != v11 )
      {
        *((_DWORD *)Context + 156) = v11;
        LOBYTE(v9) = v11 == 0;
        HidpFdoNotifyMonitorOff(Context, v9);
      }
    }
  }
  else if ( Data1 == 1877382486
         && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data2
         && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4
         && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data4[4] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qdL(
        Context[84],
        (_DWORD)v9,
        9,
        71,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
        *Context,
        v11,
        *((_DWORD *)Context + 156));
    }
    *((_DWORD *)Context + 156) = v11;
    LOBYTE(v9) = v11 != 1;
    HidpFdoNotifyMonitorDim(Context, v9);
  }
LABEL_34:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      72,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
  return v5;
}
