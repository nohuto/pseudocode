/*
 * XREFs of HUBREG_QueryUsbHardwareVerifierValue
 * Callers:
 *     HUBFDO_QueryHubErrataFlags
 *     HUBMISC_QueryAndCacheRegistryValuesForDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_QueryUsbHardwareVerifierValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        GUID *a4,
        __int64 a5,
        void *a6,
        _DWORD *a7)
{
  unsigned __int16 v8; // dx
  void *v9; // rsi
  void *v10; // rax
  int v11; // ebx
  __int64 v12; // r13
  NTSTATUS v13; // eax
  USHORT v14; // r9
  PVOID v15; // rsi
  __int64 v16; // r13
  int v17; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-A1h]
  char v20[8]; // [rsp+28h] [rbp-99h]
  __int64 v21; // [rsp+40h] [rbp-81h] BYREF
  __int64 v22; // [rsp+48h] [rbp-79h] BYREF
  PVOID AutoLogContext; // [rsp+50h] [rbp-71h]
  __int64 v24; // [rsp+58h] [rbp-69h] BYREF
  __int64 v25; // [rsp+60h] [rbp-61h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-59h] BYREF
  __int64 v27; // [rsp+78h] [rbp-49h]
  __int64 v28; // [rsp+80h] [rbp-41h]
  char v29; // [rsp+88h] [rbp-39h] BYREF

  v25 = a5;
  v27 = a3;
  *a7 = 0;
  v28 = a2;
  v8 = *(_WORD *)(a1 + 2);
  AutoLogContext = a6;
  *(_QWORD *)&DestinationString.Length = 3407872LL;
  DestinationString.Buffer = (wchar_t *)&v29;
  v24 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  if ( v8 )
  {
    if ( v8 > 0x200u )
    {
      v10 = &g_HwVerifierUsb2XName;
      if ( v8 >= 0x300u )
      {
        v10 = &g_HwVerifierUsb30Name;
      }
      v9 = v10;
    }
    else
    {
      v9 = &g_HwVerifierUsbUpto20Name;
    }
  }
  else
  {
    v9 = &g_HwVerifierUsb30Name;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
          WdfDriverGlobals,
          0LL,
          &g_HwVerifierKeyName,
          131097LL,
          0LL,
          &v24);
  if ( v11 < 0 )
  {
    v24 = 0LL;
LABEL_43:
    v15 = AutoLogContext;
    goto LABEL_44;
  }
  MessageGuid = a4;
  v12 = v28;
  v13 = RtlUnicodeStringPrintf(&DestinationString, L"%S%S%S", v28, v27, MessageGuid);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_43;
    }
    v14 = 15;
LABEL_13:
    v15 = AutoLogContext;
    *(_DWORD *)v20 = v13;
    WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, v14, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids, *(_QWORD *)v20);
LABEL_44:
    *a7 = 0;
    if ( v11 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v11;
      WPP_RECORDER_SF_d(v15, 2u, 5u, 0x11u, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids, *(_QWORD *)v20);
    }
    goto LABEL_49;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
          WdfDriverGlobals,
          v24,
          &DestinationString,
          131097LL,
          0LL,
          &v22);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
            WdfDriverGlobals,
            v22,
            v9,
            131097LL,
            0LL,
            &v21);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _DWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
              WdfDriverGlobals,
              v21,
              v25,
              4LL,
              a7,
              0LL,
              0LL);
      if ( v11 >= 0 )
      {
        goto LABEL_47;
      }
    }
    else
    {
      v21 = 0LL;
    }
  }
  else
  {
    v22 = 0LL;
  }
  if ( v11 == -1073741772 )
  {
    if ( v21 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
      v21 = 0LL;
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
      v22 = 0LL;
    }
    v13 = RtlUnicodeStringPrintf(&DestinationString, L"%S%S", v12, v27);
    v11 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_43;
      }
      v14 = 16;
      goto LABEL_13;
    }
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
            WdfDriverGlobals,
            v24,
            &DestinationString,
            131097LL,
            0LL,
            &v22);
    if ( v11 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
              WdfDriverGlobals,
              v22,
              v9,
              131097LL,
              0LL,
              &v21);
      v16 = v25;
      *a7 = 0;
      v11 = v17;
      if ( v17 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _DWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
                WdfDriverGlobals,
                v21,
                v16,
                4LL,
                a7,
                0LL,
                0LL);
        if ( v11 >= 0 )
        {
          goto LABEL_47;
        }
      }
      else
      {
        v21 = 0LL;
      }
    }
    else
    {
      v16 = v25;
      v22 = 0LL;
      *a7 = 0;
    }
    if ( v11 != -1073741772 )
    {
      goto LABEL_43;
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
      v21 = 0LL;
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
      v22 = 0LL;
    }
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
            WdfDriverGlobals,
            v24,
            &g_HwVerifierGlobalName,
            131097LL,
            0LL,
            &v22);
    if ( v11 < 0 )
    {
      v22 = 0LL;
      goto LABEL_43;
    }
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
            WdfDriverGlobals,
            v22,
            v9,
            131097LL,
            0LL,
            &v21);
    if ( v11 < 0 )
    {
      v21 = 0LL;
      goto LABEL_43;
    }
    *a7 = 0;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _DWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
            WdfDriverGlobals,
            v21,
            v16,
            4LL,
            a7,
            0LL,
            0LL);
  }
  if ( v11 < 0 )
  {
    goto LABEL_43;
  }
LABEL_47:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v20 = *a7;
    WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x12u, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids, *(_QWORD *)v20);
  }
LABEL_49:
  if ( v21 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  if ( v24 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return (unsigned int)v11;
}
