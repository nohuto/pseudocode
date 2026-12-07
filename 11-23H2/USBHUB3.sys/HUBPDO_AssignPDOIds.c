/*
 * XREFs of HUBPDO_AssignPDOIds
 * Callers:
 *     HUBPDO_CreatePdoInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBID_BuildCompatibleID
 *     HUBID_BuildContainerID
 *     HUBID_BuildDeviceID
 *     HUBID_BuildHardwareID
 *     HUBID_BuildUxdPnpId
 *     HUBREG_UpdateUxdSettings
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBPDO_AssignPDOIds(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // ebx
  USHORT v5; // r9
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int16 v9; // dx
  char v11[4]; // [rsp+28h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF

  *(_QWORD *)&DestinationString.Length = 3670016LL;
  DestinationString.Buffer = (wchar_t *)&v13;
  HUBREG_UpdateUxdSettings(*(_QWORD *)a1, a1, 0LL);
  if ( (*(_DWORD *)(a1 + 1632) & 1) != 0 )
  {
    HUBID_BuildUxdPnpId(a1, (const void **)(a1 + 2120));
  }
  v4 = HUBID_BuildDeviceID(a1, a2);
  if ( v4 >= 0 )
  {
    v4 = HUBID_BuildHardwareID(a1, a2, 0LL);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v4;
      }
      v5 = 108;
      goto LABEL_6;
    }
    v4 = HUBID_BuildCompatibleID(a1, a2, 0LL, v6);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v4;
      }
      v5 = 109;
      goto LABEL_6;
    }
    HUBID_BuildContainerID(a1, a2);
    v7 = *(_DWORD *)(a1 + 1632);
    if ( (v7 & 0x40) != 0 )
    {
      if ( (v7 & 2) == 0 )
      {
        DestinationString.MaximumLength = 32;
      }
      RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(a1 + 2152));
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1704))(
             WdfDriverGlobals,
             a2,
             &DestinationString);
      if ( v4 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)v4;
        }
        v5 = 110;
        goto LABEL_6;
      }
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 8);
      if ( (*(_DWORD *)(v8 + 204) & 0x200) == 0 || (v9 = *(_WORD *)(v8 + 236)) == 0 || (*(_DWORD *)(a1 + 1636) & 2) == 0 )
      {
        v9 = *(_WORD *)(v8 + 200);
      }
      v4 = RtlIntegerToUnicodeString(v9, 0xAu, &DestinationString);
      if ( v4 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)v4;
        }
        v5 = 111;
        goto LABEL_6;
      }
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1704))(
             WdfDriverGlobals,
             a2,
             &DestinationString);
      if ( v4 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)v4;
        }
        v5 = 112;
        goto LABEL_6;
      }
    }
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 107;
LABEL_6:
    *(_DWORD *)v11 = v4;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      v5,
      &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
      *(_DWORD *)v11,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer);
  }
  return (unsigned int)v4;
}
