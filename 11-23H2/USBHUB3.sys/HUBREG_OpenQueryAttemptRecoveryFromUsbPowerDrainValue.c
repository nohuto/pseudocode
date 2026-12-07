/*
 * XREFs of HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue
 * Callers:
 *     HUBFDO_LowPowerEpochCallback
 *     HUBPDO_EvtWorkItemDripsWatchDogCallback
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RtlUnicodeStringInit
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue(_DWORD *a1)
{
  __int64 v2; // r13
  WCHAR *TargetPath; // r12
  int v4; // ebx
  PVOID *v5; // r14
  NTSTATUS PersistedStateLocation; // eax
  char v7; // al
  USHORT v9; // r9
  NTSTATUS v10; // eax
  ULONG *BufferLengthIn; // [rsp+28h] [rbp-40h]
  ULONG v12[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+C0h] [rbp+58h]
  ULONG BufferLengthOut; // [rsp+C8h] [rbp+60h] BYREF

  DestinationString = 0LL;
  BufferLengthOut = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_1C006A1E8);
  *(_QWORD *)v12 = 0LL;
  v13 = 0LL;
  v16 = 0;
  TargetPath = 0LL;
  BufferLengthIn = v12;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64))(WdfFunctions_01015 + 1832))(
         WdfDriverGlobals,
         0LL,
         &g_UsbAutomaticSurpriseRemovalKeyName,
         131097LL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const wchar_t *, _DWORD *))(WdfFunctions_01015 + 1920))(
           WdfDriverGlobals,
           *(_QWORD *)v12,
           L"@B",
           a1);
    if ( v4 >= 0 )
    {
      v16 = 1;
    }
    else
    {
      *a1 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v2 + 64), 2u, 2u, 0x8Au, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids);
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1848))(WdfDriverGlobals, *(_QWORD *)v12);
    *(_QWORD *)v12 = 0LL;
    v5 = (PVOID *)(v2 + 64);
  }
  else
  {
    v5 = (PVOID *)(v2 + 64);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*v5, 2u, 2u, 0x89u, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids);
    }
  }
  if ( RtlIsStateSeparationEnabled() != 1 )
  {
    goto LABEL_13;
  }
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"USB",
                             0LL,
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usb",
                             LocationTypeRegistry,
                             0LL,
                             0,
                             &BufferLengthOut);
  v4 = PersistedStateLocation;
  if ( PersistedStateLocation == STATUS_BUFFER_OVERFLOW )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, BufferLengthOut, 'd3HU');
    if ( TargetPath )
    {
      v10 = RtlGetPersistedStateLocation(
              L"USB",
              0LL,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usb",
              LocationTypeRegistry,
              TargetPath,
              BufferLengthOut,
              0LL);
      v4 = v10;
      if ( v10 >= 0 )
      {
        v10 = RtlUnicodeStringInit(&DestinationString, TargetPath);
        v4 = v10;
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
                  WdfDriverGlobals,
                  0LL,
                  &DestinationString,
                  131097LL,
                  0LL,
                  &v13);
          v4 = v10;
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, _QWORD, ULONG *))(WdfFunctions_01015 + 1832))(
                    WdfDriverGlobals,
                    v13,
                    L"02",
                    131097LL,
                    0LL,
                    v12);
            v4 = v10;
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const wchar_t *, _DWORD *))(WdfFunctions_01015 + 1920))(
                      WdfDriverGlobals,
                      *(_QWORD *)v12,
                      L"@B",
                      a1);
              v4 = v10;
              if ( v10 >= 0 )
              {
                v7 = 1;
                goto LABEL_14;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_30;
              }
              v9 = 145;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_30;
              }
              v9 = 144;
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_30;
            }
            v9 = 143;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_30;
          }
          v9 = 142;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_30;
        }
        v9 = 141;
      }
      LODWORD(BufferLengthIn) = v10;
    }
    else
    {
      v4 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_30:
        v7 = 0;
        goto LABEL_14;
      }
      v9 = 140;
      LODWORD(BufferLengthIn) = -1073741670;
    }
    WPP_RECORDER_SF_d(*v5, 2u, 2u, v9, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids, BufferLengthIn);
    goto LABEL_30;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(BufferLengthIn) = PersistedStateLocation;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 64),
      2u,
      2u,
      0x8Bu,
      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
      BufferLengthIn);
  }
LABEL_13:
  v7 = 0;
LABEL_14:
  if ( v16 && !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(BufferLengthIn) = v4;
      WPP_RECORDER_SF_d(*v5, 3u, 2u, 0x92u, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids, BufferLengthIn);
    }
    v4 = 0;
  }
  if ( TargetPath )
  {
    ExFreePoolWithTag(TargetPath, 'd3HU');
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  if ( *(_QWORD *)v12 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return (unsigned int)v4;
}
