/*
 * XREFs of RootHub_PopulatePortFlagsFromRegistry
 * Callers:
 *     RootHub_PrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 */

int __fastcall RootHub_PopulatePortFlagsFromRegistry(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  unsigned int v4; // r8d
  USHORT v5; // r9
  ULONG v6; // r8d
  UCHAR v7; // dl
  __int64 v9; // [rsp+28h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  v11 = 0;
  DestinationString = 0LL;
  LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
                  WdfDriverGlobals,
                  *(_QWORD *)v1,
                  1LL,
                  131097LL,
                  0LL,
                  &v12);
  if ( (int)v3 >= 0 )
  {
    LODWORD(v3) = g_WdfDriverUsbXhciContext;
    if ( *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) )
    {
      RtlInitUnicodeString(&DestinationString, L"IgnoreStatusChangesPortNumber");
      LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, unsigned int *))(WdfFunctions_01033 + 1920))(
                      WdfDriverGlobals,
                      v12,
                      &DestinationString,
                      &v11);
      if ( (int)v3 >= 0 )
      {
        v4 = v11;
        if ( v11 <= *(_DWORD *)(a1 + 16)
          && v11
          && (v3 = *(_QWORD *)(a1 + 48), *(_BYTE *)(120LL * (v11 - 1) + v3 + 13) == 3) )
        {
          LODWORD(v3) = (_DWORD)KdDebuggerEnabled;
          if ( (_BYTE)KdDebuggerEnabled )
          {
            if ( *(_BYTE *)(a1 + 56) != 1 )
            {
              goto LABEL_17;
            }
            LODWORD(v3) = XilRegister_ReadUlong(
                            *(_QWORD *)(v1 + 88),
                            (unsigned int *)(*(_QWORD *)(*(_QWORD *)(v1 + 88) + 72LL) + 36LL));
            v4 = v11;
            LODWORD(v3) = BYTE3(v3);
            if ( (_DWORD)v3 == v11 )
            {
              goto LABEL_17;
            }
          }
          v3 = *(_QWORD *)(a1 + 48);
          _InterlockedOr((volatile signed __int32 *)(120LL * (v4 - 1) + v3 + 64), 2u);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_17;
          }
          v5 = 274;
          LODWORD(v9) = v11;
          v6 = 11;
          v7 = 4;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_17;
          }
          LODWORD(v9) = v11;
          v5 = 273;
          v6 = 4;
          v7 = 3;
        }
        LODWORD(v3) = WPP_RECORDER_SF_D(
                        *(PVOID *)(v1 + 72),
                        v7,
                        v6,
                        v5,
                        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                        v9);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = v3;
    LODWORD(v3) = WPP_RECORDER_SF_d(
                    *(PVOID *)(v1 + 72),
                    3u,
                    0xBu,
                    0x110u,
                    (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                    v9);
  }
LABEL_17:
  if ( v12 )
  {
    LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  return v3;
}
