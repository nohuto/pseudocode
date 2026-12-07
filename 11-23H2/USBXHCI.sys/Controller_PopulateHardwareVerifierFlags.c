/*
 * XREFs of Controller_PopulateHardwareVerifierFlags
 * Callers:
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_i
 */

NTSTATUS __fastcall Controller_PopulateHardwareVerifierFlags(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  void *v4; // rsi
  NTSTATUS result; // eax
  int v6; // edi
  _QWORD *v7; // rcx
  _QWORD *v8; // rsi
  USHORT v9; // r9
  LPGUID MessageGuid; // [rsp+28h] [rbp-59h]
  char v11[8]; // [rsp+30h] [rbp-51h]
  __int64 v12; // [rsp+48h] [rbp-39h] BYREF
  __int64 v13; // [rsp+50h] [rbp-31h] BYREF
  __int64 v14; // [rsp+58h] [rbp-29h] BYREF
  __int64 v15; // [rsp+60h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-19h] BYREF
  char v17; // [rsp+78h] [rbp-9h] BYREF

  *(_QWORD *)&DestinationString.Length = 3407872LL;
  v15 = 0LL;
  v2 = *(unsigned __int8 *)(a1 + 320);
  DestinationString.Buffer = (wchar_t *)&v17;
  v14 = 0LL;
  v3 = *(unsigned __int8 *)(a1 + 321);
  v13 = 0LL;
  v12 = 0LL;
  if ( (_BYTE)v2 )
  {
    if ( ((_BYTE)v2 != 1 || (_BYTE)v3) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1 + 72),
        3u,
        4u,
        0xD5u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v2,
        v3);
    }
    v4 = &g_HwVerifierxHCI10;
  }
  else
  {
    v4 = &g_HwVerifierxHCI96;
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
             WdfDriverGlobals,
             0LL,
             &g_HwVerifierKeyName,
             131097LL,
             0LL,
             &v14);
  v6 = result;
  if ( result < 0 )
  {
    v14 = 0LL;
LABEL_9:
    v7 = (_QWORD *)(a1 + 448);
    v8 = (_QWORD *)(a1 + 448);
    goto LABEL_11;
  }
  result = *(_DWORD *)(a1 + 244);
  if ( result == STATUS_WAIT_1 )
  {
    LODWORD(MessageGuid) = *(unsigned __int8 *)(a1 + 256);
    result = RtlUnicodeStringPrintf(
               &DestinationString,
               L"%04X%04X%02X",
               *(unsigned __int16 *)(a1 + 248),
               *(unsigned __int16 *)(a1 + 252),
               MessageGuid);
  }
  else
  {
    if ( result != STATUS_WAIT_2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xD6u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
        v7 = (_QWORD *)(a1 + 448);
        v8 = (_QWORD *)(a1 + 448);
        goto LABEL_66;
      }
      goto LABEL_10;
    }
    result = RtlUnicodeStringPrintf(&DestinationString, L"%S%S%S", a1 + 304, a1 + 309, a1 + 314);
  }
  v6 = result;
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_9;
    }
    v9 = 215;
LABEL_28:
    *(_DWORD *)v11 = v6;
    result = WPP_RECORDER_SF_d(
               *(PVOID *)(a1 + 72),
               2u,
               4u,
               v9,
               (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
               *(_QWORD *)v11);
    goto LABEL_9;
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
             WdfDriverGlobals,
             v14,
             &DestinationString,
             131097LL,
             0LL,
             &v13);
  v6 = result;
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
               WdfDriverGlobals,
               v13,
               v4,
               131097LL,
               0LL,
               &v12);
    v6 = result;
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01023 + 1880))(
                 WdfDriverGlobals,
                 v12,
                 &g_HwVerifierControllerName,
                 8LL,
                 &v15,
                 0LL,
                 0LL);
      v6 = result;
      if ( result >= 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v12 = 0LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
  if ( v6 == -1073741772 )
  {
    if ( v12 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
      v12 = 0LL;
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
      v13 = 0LL;
    }
    result = *(_DWORD *)(a1 + 244);
    if ( result == STATUS_WAIT_1 )
    {
      result = RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"%04X%04X",
                 *(unsigned __int16 *)(a1 + 248),
                 *(unsigned __int16 *)(a1 + 252));
    }
    else
    {
      if ( result != STATUS_WAIT_2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          result = WPP_RECORDER_SF_(
                     *(PVOID *)(a1 + 72),
                     2u,
                     4u,
                     0xD8u,
                     (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
        }
        v8 = (_QWORD *)(a1 + 448);
        *(_QWORD *)(a1 + 448) = 0LL;
        goto LABEL_12;
      }
      result = RtlUnicodeStringPrintf(&DestinationString, L"%S%S", a1 + 304, a1 + 309);
    }
    v6 = result;
    if ( result < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_9;
      }
      v9 = 217;
      goto LABEL_28;
    }
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
               WdfDriverGlobals,
               v14,
               &DestinationString,
               131097LL,
               0LL,
               &v13);
    v6 = result;
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
                 WdfDriverGlobals,
                 v13,
                 v4,
                 131097LL,
                 0LL,
                 &v12);
      v6 = result;
      if ( result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01023 + 1880))(
                   WdfDriverGlobals,
                   v12,
                   &g_HwVerifierControllerName,
                   8LL,
                   &v15,
                   0LL,
                   0LL);
        v6 = result;
        if ( result >= 0 )
        {
          goto LABEL_10;
        }
      }
      else
      {
        v12 = 0LL;
      }
    }
    else
    {
      v13 = 0LL;
    }
    if ( v6 == -1073741772 )
    {
      if ( v12 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
        v12 = 0LL;
      }
      if ( v13 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
        v13 = 0LL;
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
                 WdfDriverGlobals,
                 v14,
                 &g_HwVerifierGlobalName,
                 131097LL,
                 0LL,
                 &v13);
      v6 = result;
      if ( result < 0 )
      {
        v13 = 0LL;
        goto LABEL_9;
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
                 WdfDriverGlobals,
                 v13,
                 v4,
                 131097LL,
                 0LL,
                 &v12);
      v6 = result;
      if ( result < 0 )
      {
        v12 = 0LL;
        goto LABEL_9;
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01023 + 1880))(
                 WdfDriverGlobals,
                 v12,
                 &g_HwVerifierControllerName,
                 8LL,
                 &v15,
                 0LL,
                 0LL);
      v6 = result;
    }
  }
LABEL_10:
  v7 = (_QWORD *)(a1 + 448);
  v8 = (_QWORD *)(a1 + 448);
  if ( v6 >= 0 )
  {
LABEL_66:
    result = v15;
    *v7 = v15;
    goto LABEL_12;
  }
LABEL_11:
  *v7 = 0LL;
  if ( v6 != -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_14;
    }
    *(_DWORD *)v11 = v6;
    result = WPP_RECORDER_SF_d(
               *(PVOID *)(a1 + 72),
               2u,
               4u,
               0xDAu,
               (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
               *(_QWORD *)v11);
  }
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = WPP_RECORDER_SF_i(
               *(PVOID *)(a1 + 72),
               4u,
               4u,
               0xDBu,
               (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
               *v8);
  }
LABEL_14:
  if ( v12 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  if ( v13 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  if ( v14 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  return result;
}
