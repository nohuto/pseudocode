/*
 * XREFs of RaidPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterSystemPowerHintsEnabled
 *     RaidIsAdapterControlSupported
 *     StorpCSEntryTelemetry
 *     StorpCSExitTelemetry
 */

__int64 __fastcall RaidPowerSettingCallback(
        _OWORD *SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        _QWORD *Context)
{
  __int64 v5; // rax
  char v6; // si
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // cl
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // r9
  int *v19; // r8
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // r9
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // esi
  __int64 v31; // rcx
  unsigned int SystemPowerHint; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  char SystemPowerResumeLatency; // al
  char v36; // r9
  __int64 v37; // rcx
  char v38; // r10
  char v39; // cl
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int128 v44; // xmm0
  unsigned __int64 v45; // [rsp+40h] [rbp-40h] BYREF
  __int128 v46; // [rsp+48h] [rbp-38h] BYREF
  unsigned int *v47; // [rsp+58h] [rbp-28h]
  ULONG v48; // [rsp+60h] [rbp-20h]
  int v49; // [rsp+64h] [rbp-1Ch]
  int v50; // [rsp+68h] [rbp-18h] BYREF
  int v51; // [rsp+6Ch] [rbp-14h]
  __int64 v52; // [rsp+70h] [rbp-10h]

  v46 = 0uLL;
  v49 = 0;
  v52 = 0LL;
  v5 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
  {
    v5 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
  }
  if ( v5 )
  {
    v28 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_DISK_MAX_POWER.Data1;
    if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_DISK_MAX_POWER.Data1 )
    {
      v28 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_DISK_MAX_POWER.Data4;
    }
    if ( !v28 )
    {
      v45 = *Value;
      if ( v45 <= 0x64 )
      {
        RaidAdapterSetMaxOperationalPower((__int64)Context, &v45, 1, 1u);
      }
      return 0LL;
    }
    v29 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
    if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
    {
      v29 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
    }
    if ( v29 )
    {
      v44 = *SettingGuid;
      v47 = Value;
      v48 = ValueLength;
      v46 = v44;
      if ( (unsigned int)RaidIsAdapterControlSupported((__int64)Context, 5) )
      {
        v19 = (int *)&v46;
        v20 = 5LL;
        goto LABEL_47;
      }
      return 0LL;
    }
    if ( ValueLength != 4 || !Value )
    {
      return 3221225485LL;
    }
    v30 = *Value;
    if ( ((*((_BYTE *)Context + 111) & 8) != 0) == (*Value != 0)
      || !(unsigned int)RaidIsAdapterControlSupported((__int64)Context, 12)
      || !RaidAdapterSystemPowerHintsEnabled(Context) )
    {
      return 0LL;
    }
    SystemPowerHint = RaidAdapterGetSystemPowerHint(v31);
    SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint, v33, v34, SystemPowerHint);
    LOBYTE(v37) = *((_BYTE *)Context + 111);
    v38 = SystemPowerResumeLatency;
    v50 = 1;
    v51 = 16;
    if ( v30 )
    {
      if ( (v37 & 8) == 0 )
      {
        v39 = v37 | 8;
LABEL_37:
        *((_BYTE *)Context + 111) = v39;
        LODWORD(v52) = RaidAdapterGetSystemPowerHint((__int64)Context);
        v40 = RaidAdapterGetSystemPowerResumeLatency(v52, (unsigned int)v52);
        v42 = v40;
        HIDWORD(v52) = v40;
LABEL_41:
        if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(v37, v41, v42, *((_DWORD *)Context + 14), v36, v38, v41, v42);
        }
        goto LABEL_14;
      }
    }
    else if ( (v37 & 8) != 0 )
    {
      v39 = v37 & 0xF7;
      goto LABEL_37;
    }
    v42 = HIDWORD(v52);
    v41 = (unsigned int)v52;
    goto LABEL_41;
  }
  if ( ValueLength != 4 || !Value )
  {
    return 3221225485LL;
  }
  v6 = *(_BYTE *)Value;
  if ( !(unsigned int)RaidIsAdapterControlSupported((__int64)Context, 12)
    || !RaidAdapterSystemPowerHintsEnabled(Context) )
  {
    return 0LL;
  }
  v8 = RaidAdapterGetSystemPowerHint(v7);
  v50 = 1;
  v11 = (unsigned int)RaidAdapterGetSystemPowerResumeLatency(v8, v8);
  v51 = 16;
  if ( v6 != 1 )
  {
    if ( v6 )
    {
      return 0LL;
    }
    v21 = *((_BYTE *)Context + 108);
    if ( (v21 & 1) == 0 )
    {
      return 0LL;
    }
    *((_BYTE *)Context + 108) = v21 & 0xFE;
    LODWORD(v52) = RaidAdapterGetSystemPowerHint((__int64)Context, v9, v10, v11);
    v23 = RaidAdapterGetSystemPowerResumeLatency(v52, v22, (unsigned int)v52);
    HIDWORD(v52) = v23;
    if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(v25, v24, v26, *((_DWORD *)Context + 14), v24, v27, v26, v23);
    }
    StorpCSExitTelemetry((__int64)Context);
    goto LABEL_14;
  }
  v12 = *((_BYTE *)Context + 108);
  if ( (v12 & 1) == 0 )
  {
    *((_BYTE *)Context + 108) = v12 | 1;
    LODWORD(v52) = RaidAdapterGetSystemPowerHint((__int64)Context, v9, v10, v11);
    v14 = RaidAdapterGetSystemPowerResumeLatency(v52, v13, (unsigned int)v52);
    HIDWORD(v52) = v14;
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_1C0093A02 & 0x10) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(v16, v15, v17, *((_DWORD *)Context + 14), v15, v18, v17, v14);
      }
    }
    StorpCSEntryTelemetry((__int64)Context);
LABEL_14:
    v19 = &v50;
    v20 = 12LL;
LABEL_47:
    RaCallMiniportAdapterControl((__int64)(Context + 42), v20, (__int64)v19);
  }
  return 0LL;
}
