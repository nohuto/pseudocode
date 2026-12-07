/*
 * XREFs of HUBREG_SetWinUsbIdleDefaults
 * Callers:
 *     FWUPDATE_EvtDeviceResourceRequirementsQuery
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBREG_SetWinUsbIdleDefaults(__int64 a1)
{
  __int64 v2; // rdi
  NTSTATUS result; // eax
  USHORT v4; // r9
  ULONG v5; // r8d
  int v6; // ebx
  int v7; // ebx
  char v8[8]; // [rsp+28h] [rbp-18h]
  int v9; // [rsp+68h] [rbp+28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v9 = 0;
  v11 = 0LL;
  v10 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A170);
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
             WdfDriverGlobals,
             a1,
             1LL,
             131103LL,
             0LL,
             &v10);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64 *))(WdfFunctions_01015 + 2464))(
               WdfDriverGlobals,
               0LL,
               0LL,
               &v11);
    if ( result >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64))(WdfFunctions_01015 + 1912))(
             WdfDriverGlobals,
             v10,
             L"&(",
             v11);
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
                 WdfDriverGlobals,
                 v11);
      if ( v6 == -1073741772 )
      {
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const wchar_t *, _QWORD, __int64 *))(WdfFunctions_01015 + 2464))(
                   WdfDriverGlobals,
                   L"LN",
                   0LL,
                   &v11);
        if ( result < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_33;
          }
          v4 = 149;
          goto LABEL_4;
        }
        v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64))(WdfFunctions_01015
                                                                                               + 1960))(
               WdfDriverGlobals,
               v10,
               L"&(",
               v11);
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
                   WdfDriverGlobals,
                   v11);
        if ( v7 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_33;
          }
          v4 = 150;
          *(_DWORD *)v8 = v7;
          v5 = 3;
          goto LABEL_32;
        }
      }
      else if ( v6 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_33;
        }
        v4 = 151;
        *(_DWORD *)v8 = v6;
        v5 = 5;
        goto LABEL_32;
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
                 WdfDriverGlobals,
                 v10,
                 L"\"$",
                 4LL,
                 &v9,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        goto LABEL_33;
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
                 WdfDriverGlobals,
                 v10,
                 L" \"",
                 4LL,
                 &v9,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        goto LABEL_33;
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
                 WdfDriverGlobals,
                 v10,
                 L"46",
                 4LL,
                 &v9,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        goto LABEL_33;
      }
      v9 = 1;
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int, int *))(WdfFunctions_01015 + 1928))(
                 WdfDriverGlobals,
                 v10,
                 L"\"$",
                 4LL,
                 4,
                 &v9);
      if ( result >= 0 )
      {
        v9 = 1;
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int, int *))(WdfFunctions_01015 + 1928))(
                   WdfDriverGlobals,
                   v10,
                   L" \"",
                   4LL,
                   4,
                   &v9);
        if ( result >= 0 )
        {
          v9 = 1;
          result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int, int *))(WdfFunctions_01015 + 1928))(
                     WdfDriverGlobals,
                     v10,
                     L"46",
                     4LL,
                     4,
                     &v9);
          if ( result >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_33;
          }
          v4 = 154;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_33;
          }
          v4 = 153;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_33;
        }
        v4 = 152;
      }
      v5 = 5;
      goto LABEL_31;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_33;
    }
    v4 = 148;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_33;
    }
    v4 = 147;
  }
LABEL_4:
  v5 = 3;
LABEL_31:
  *(_DWORD *)v8 = result;
LABEL_32:
  result = WPP_RECORDER_SF_d(
             *(PVOID *)(*(_QWORD *)v2 + 2520LL),
             2u,
             v5,
             v4,
             &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
             *(_QWORD *)v8);
LABEL_33:
  if ( v10 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return result;
}
