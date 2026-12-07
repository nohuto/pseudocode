/*
 * XREFs of RtlGetSystemGlobalData
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSilo
 *     PsIsCurrentThreadInServerSilo
 */

DWORD RtlGetSystemGlobalData(RTL_SYSTEM_GLOBAL_DATA_ID DataId, PVOID Buffer, DWORD Size)
{
  __int32 v4; // ecx
  unsigned __int64 QpcBias; // rax
  char KdDebuggerEnabled; // al
  __int32 v8; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int LastSystemRITEventTickCount; // eax
  PESILO v16; // rax
  _ESERVERSILO_GLOBALS *v17; // rax
  unsigned int *p_TimeZoneId; // rcx
  unsigned __int16 CyclesPerYield; // ax
  PESILO CurrentServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax
  __int64 p_TimeZoneBias; // rdx
  __int32 v23; // ecx
  __int32 v24; // ecx
  __int32 v25; // ecx
  __int32 v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // [rsp+48h] [rbp+20h]

  if ( DataId == GlobalDataIdKdDebuggerEnabled )
  {
    if ( Size != 1 )
    {
      return -1073741306;
    }
    KdDebuggerEnabled = SharedUserData.KdDebuggerEnabled;
    goto LABEL_10;
  }
  if ( DataId > GlobalDataIdKdDebuggerEnabled )
  {
    v23 = DataId - 11;
    if ( !v23 )
    {
      if ( Size != 2 )
      {
        return -1073741306;
      }
      CyclesPerYield = SharedUserData.CyclesPerYield;
      goto LABEL_77;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( !v25 )
      {
        if ( Size == 4 )
        {
          LastSystemRITEventTickCount = SharedUserData.LastSystemRITEventTickCount;
          goto LABEL_26;
        }
        return -1073741306;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        if ( Size == 4 )
        {
          LastSystemRITEventTickCount = SharedUserData.SharedDataFlags;
          goto LABEL_26;
        }
        return -1073741306;
      }
      v27 = v26 - 2;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 != 1 )
            {
              return -1073741811;
            }
            if ( Size == 8 )
            {
              QpcBias = SharedUserData.QpcBias;
              goto LABEL_6;
            }
            return -1073741306;
          }
          if ( Size != 2 )
          {
            return -1073741306;
          }
          CyclesPerYield = SharedUserData.QpcData;
LABEL_77:
          *(_WORD *)Buffer = CyclesPerYield;
          return 0;
        }
        if ( Size != 1 )
        {
          return -1073741306;
        }
        KdDebuggerEnabled = SharedUserData.QpcBypassEnabled;
      }
      else
      {
        if ( Size != 1 )
        {
          return -1073741306;
        }
        KdDebuggerEnabled = SharedUserData.QpcShift;
      }
    }
    else
    {
      if ( Size != 1 )
      {
        return -1073741306;
      }
      KdDebuggerEnabled = SharedUserData.SafeBootMode;
    }
LABEL_10:
    *(_BYTE *)Buffer = KdDebuggerEnabled;
    return 0;
  }
  v4 = DataId - 1;
  if ( !v4 )
  {
    if ( Size == 8 )
    {
      QpcBias = SharedUserData.RNGSeedVersion;
LABEL_6:
      *(_QWORD *)Buffer = QpcBias;
      return 0;
    }
    return -1073741306;
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    if ( Size != 8 )
    {
      return -1073741306;
    }
    while ( 1 )
    {
      v30 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( SharedUserData.InterruptTime.High1Time == SharedUserData.InterruptTime.High2Time )
      {
        break;
      }
      _mm_pause();
    }
    goto LABEL_51;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( Size != 8 )
    {
      return -1073741306;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      if ( CurrentServerSilo )
      {
        ServerSiloGlobals = CurrentServerSilo->ServerSiloGlobals;
      }
      else
      {
        ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
      }
      p_TimeZoneBias = (__int64)&ServerSiloGlobals->UserSharedData->TimeZoneBias;
    }
    else
    {
      p_TimeZoneBias = 0xFFFFF78000000020uLL;
    }
    while ( 1 )
    {
      v30 = *(_QWORD *)p_TimeZoneBias;
      if ( HIDWORD(*(_QWORD *)p_TimeZoneBias) == *(_DWORD *)(p_TimeZoneBias + 8) )
      {
        break;
      }
      _mm_pause();
    }
LABEL_51:
    *(_QWORD *)Buffer = v30;
    return 0;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    CyclesPerYield = SharedUserData.ImageNumberLow;
    goto LABEL_77;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    CyclesPerYield = SharedUserData.ImageNumberHigh;
    goto LABEL_77;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( Size == 4 )
    {
      if ( PsIsCurrentThreadInServerSilo() )
      {
        v16 = PsGetCurrentServerSilo();
        if ( v16 )
        {
          v17 = v16->ServerSiloGlobals;
        }
        else
        {
          v17 = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
        }
        p_TimeZoneId = &v17->UserSharedData->TimeZoneId;
      }
      else
      {
        p_TimeZoneId = (_DWORD *)(&SharedUserData + 576);
      }
      *(_DWORD *)Buffer = *p_TimeZoneId;
      return 0;
    }
    return -1073741306;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( Size == 4 )
    {
      LastSystemRITEventTickCount = SharedUserData.NtMajorVersion;
      goto LABEL_26;
    }
    return -1073741306;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( Size == 4 )
    {
      LastSystemRITEventTickCount = SharedUserData.NtMinorVersion;
LABEL_26:
      *(_DWORD *)Buffer = LastSystemRITEventTickCount;
      return 0;
    }
    return -1073741306;
  }
  if ( v14 == 1 )
  {
    if ( Size == 8 )
    {
      QpcBias = SharedUserData.SystemExpirationDate.QuadPart;
      goto LABEL_6;
    }
    return -1073741306;
  }
  return -1073741811;
}
