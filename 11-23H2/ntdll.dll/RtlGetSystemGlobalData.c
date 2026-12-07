/*
 * XREFs of RtlGetSystemGlobalData
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

DWORD RtlGetSystemGlobalData(RTL_SYSTEM_GLOBAL_DATA_ID DataId, PVOID Buffer, DWORD Size)
{
  __int32 v4; // ecx
  unsigned __int64 RNGSeedVersion; // rax
  __int32 v7; // ecx
  __int32 v8; // ecx
  __int32 v9; // ecx
  int v10; // ecx
  int v11; // ecx
  _DWORD *v12; // rcx
  int v13; // ecx
  int v14; // ecx
  unsigned int NtMinorVersion; // eax
  unsigned __int16 ImageNumberHigh; // ax
  char *v17; // rdx
  char KdDebuggerEnabled; // al
  __int32 v19; // ecx
  __int32 v20; // ecx
  __int32 v21; // ecx
  __int32 v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  __int64 v26; // [rsp+48h] [rbp+20h]

  if ( DataId <= GlobalDataIdKdDebuggerEnabled )
  {
    if ( DataId != GlobalDataIdKdDebuggerEnabled )
    {
      v4 = DataId - 1;
      if ( !v4 )
      {
        if ( Size == 8 )
        {
          RNGSeedVersion = SharedUserData.RNGSeedVersion;
LABEL_6:
          *(_QWORD *)Buffer = RNGSeedVersion;
          return 0;
        }
        return -1073741306;
      }
      v7 = v4 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( !v11 )
              {
                if ( Size == 4 )
                {
                  if ( RtlGetCurrentServiceSessionId() )
                  {
                    v12 = (char *)NtCurrentPeb()->SharedData + 584;
                  }
                  else
                  {
                    v12 = (_DWORD *)(&SharedUserData + 576);
                  }
                  *(_DWORD *)Buffer = *v12;
                  return 0;
                }
                return -1073741306;
              }
              v13 = v11 - 1;
              if ( v13 )
              {
                v14 = v13 - 1;
                if ( v14 )
                {
                  if ( v14 == 1 )
                  {
                    if ( Size == 8 )
                    {
                      RNGSeedVersion = SharedUserData.SystemExpirationDate.QuadPart;
                      goto LABEL_6;
                    }
                    return -1073741306;
                  }
                  return -1073741811;
                }
                if ( Size == 4 )
                {
                  NtMinorVersion = SharedUserData.NtMinorVersion;
LABEL_27:
                  *(_DWORD *)Buffer = NtMinorVersion;
                  return 0;
                }
              }
              else if ( Size == 4 )
              {
                NtMinorVersion = SharedUserData.NtMajorVersion;
                goto LABEL_27;
              }
              return -1073741306;
            }
            if ( Size != 2 )
            {
              return -1073741306;
            }
            ImageNumberHigh = SharedUserData.ImageNumberHigh;
          }
          else
          {
            if ( Size != 2 )
            {
              return -1073741306;
            }
            ImageNumberHigh = SharedUserData.ImageNumberLow;
          }
LABEL_73:
          *(_WORD *)Buffer = ImageNumberHigh;
          return 0;
        }
        if ( Size != 8 )
        {
          return -1073741306;
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v17 = (char *)NtCurrentPeb()->SharedData + 592;
        }
        else
        {
          v17 = (_BYTE *)(&SharedUserData + 32);
        }
        while ( 1 )
        {
          v26 = *(_QWORD *)v17;
          if ( HIDWORD(*(_QWORD *)v17) == *((_DWORD *)v17 + 2) )
          {
            break;
          }
          _mm_pause();
        }
      }
      else
      {
        if ( Size != 8 )
        {
          return -1073741306;
        }
        while ( 1 )
        {
          v26 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          if ( SharedUserData.InterruptTime.High1Time == SharedUserData.InterruptTime.High2Time )
          {
            break;
          }
          _mm_pause();
        }
      }
      *(_QWORD *)Buffer = v26;
      return 0;
    }
    if ( Size != 1 )
    {
      return -1073741306;
    }
    KdDebuggerEnabled = SharedUserData.KdDebuggerEnabled;
LABEL_47:
    *(_BYTE *)Buffer = KdDebuggerEnabled;
    return 0;
  }
  v19 = DataId - 11;
  if ( !v19 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    ImageNumberHigh = SharedUserData.CyclesPerYield;
    goto LABEL_73;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    if ( Size != 1 )
    {
      return -1073741306;
    }
    KdDebuggerEnabled = SharedUserData.SafeBootMode;
    goto LABEL_47;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    if ( Size == 4 )
    {
      NtMinorVersion = SharedUserData.LastSystemRITEventTickCount;
      goto LABEL_27;
    }
    return -1073741306;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    if ( Size == 4 )
    {
      NtMinorVersion = SharedUserData.SharedDataFlags;
      goto LABEL_27;
    }
    return -1073741306;
  }
  v23 = v22 - 2;
  if ( !v23 )
  {
    if ( Size != 1 )
    {
      return -1073741306;
    }
    KdDebuggerEnabled = SharedUserData.QpcShift;
    goto LABEL_47;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    if ( Size != 1 )
    {
      return -1073741306;
    }
    KdDebuggerEnabled = SharedUserData.QpcBypassEnabled;
    goto LABEL_47;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    ImageNumberHigh = SharedUserData.QpcData;
    goto LABEL_73;
  }
  if ( v25 == 1 )
  {
    if ( Size == 8 )
    {
      RNGSeedVersion = SharedUserData.QpcBias;
      goto LABEL_6;
    }
    return -1073741306;
  }
  return -1073741811;
}
