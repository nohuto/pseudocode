/*
 * XREFs of Controller_PopulateDeviceFlagsFromKse
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     RtlStringCchPrintfW
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_diS
 *     WPP_RECORDER_SF_S
 */

void __fastcall Controller_PopulateDeviceFlagsFromKse(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // r14
  unsigned int v5; // esi
  char *v6; // r15
  _QWORD *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  unsigned int v21; // edx
  int v22; // r8d
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  int MessageGuida; // [rsp+28h] [rbp-E0h]
  char v25[8]; // [rsp+48h] [rbp-C0h] BYREF
  char v26[8]; // [rsp+50h] [rbp-B8h] BYREF
  char v27[8]; // [rsp+58h] [rbp-B0h] BYREF
  char v28[8]; // [rsp+60h] [rbp-A8h] BYREF
  char v29[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h]
  char v31[8]; // [rsp+78h] [rbp-90h] BYREF
  char v32[8]; // [rsp+80h] [rbp-88h] BYREF
  char *v33; // [rsp+88h] [rbp-80h]
  _QWORD v34[3]; // [rsp+90h] [rbp-78h] BYREF
  wchar_t pszDest[64]; // [rsp+A8h] [rbp-60h] BYREF

  v34[0] = L"USBXHCI";
  *(_QWORD *)v25 = 0LL;
  v34[1] = L"USBXHCI2";
  v4 = 0;
  *(_QWORD *)v26 = 0LL;
  *(_QWORD *)v27 = 0LL;
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)v29 = 0LL;
  *(_QWORD *)v31 = 0LL;
  *(_QWORD *)v32 = 0LL;
  if ( g_KseQueryDeviceFlags )
  {
    v5 = 0;
    v6 = (char *)v34 - a1;
    v7 = (_QWORD *)(a1 + 336);
    v33 = (char *)v34 - a1;
    do
    {
      RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ALL");
      v8 = *(_QWORD *)((char *)v7 + (_QWORD)v6 - 336);
      v30 = v8;
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v25) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v9, v10, 0x9Bu, MessageGuid, v5, v25[0], pszDest);
        }
        *v7 |= *(_QWORD *)v25;
      }
      if ( *(_DWORD *)(a1 + 244) == 1 )
      {
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:PCI\\VEN_%04X", *(unsigned __int16 *)(a1 + 248));
      }
      else
      {
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S", a1 + 304);
      }
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v26) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v11, v12, 0x9Cu, MessageGuid, v5, v26[0], pszDest);
        }
        v4 = 1;
        *v7 |= *(_QWORD *)v26;
      }
      if ( *(_DWORD *)(a1 + 244) == 1 )
      {
        MessageGuida = *(unsigned __int16 *)(a1 + 252);
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:PCI\\VEN_%04X&DEV_%04X", *(unsigned __int16 *)(a1 + 248));
      }
      else
      {
        MessageGuida = a1 + 309;
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S&DEV_%S", a1 + 304);
      }
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v27) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v13, v14, 0x9Du, MessageGuida, v5, v27[0], pszDest);
        }
        v4 = 1;
        *v7 |= *(_QWORD *)v27;
      }
      if ( *(_DWORD *)(a1 + 244) == 1 )
      {
        MessageGuid = *(unsigned __int16 *)(a1 + 252);
        RtlStringCchPrintfW(
          pszDest,
          0x3CuLL,
          L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&REV_%02X",
          *(unsigned __int16 *)(a1 + 248));
      }
      else
      {
        MessageGuid = a1 + 309;
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S&DEV_%S&REV_%S", a1 + 304);
      }
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v30, v28) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v15, a3, 0x9Eu, MessageGuid, v5, v28[0], pszDest);
        }
        v4 = 1;
        *v7 |= *(_QWORD *)v28;
      }
      if ( *(_QWORD *)(a1 + 328) == -1LL )
      {
        v16 = v30;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 244) == 1 )
        {
          MessageGuid = *(unsigned __int16 *)(a1 + 252);
          RtlStringCchPrintfW(
            pszDest,
            0x3CuLL,
            L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&REV_%02X&%I64X",
            *(unsigned __int16 *)(a1 + 248));
        }
        else
        {
          MessageGuid = a1 + 309;
          RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S&DEV_%S&REV_%S&%I64X", a1 + 304);
        }
        v16 = v30;
        if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v30, v29) >= 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v17, a3, 0x9Fu, MessageGuid, v5, v29[0], pszDest);
          }
          v4 = 1;
          *v7 |= *(_QWORD *)v29;
        }
      }
      if ( *(_DWORD *)(a1 + 244) == 1 )
      {
        MessageGuid = *(unsigned __int16 *)(a1 + 252);
        RtlStringCchPrintfW(
          pszDest,
          0x3CuLL,
          L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&SUBSYS_%04X%04X",
          *(unsigned __int16 *)(a1 + 248));
        if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v16, v31) >= 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v18, a3, 0xA0u, MessageGuid, v5, v31[0], pszDest);
          }
          v4 = 1;
          *v7 |= *(_QWORD *)v31;
        }
        if ( *(_DWORD *)(a1 + 244) == 1 )
        {
          MessageGuid = *(unsigned __int16 *)(a1 + 252);
          RtlStringCchPrintfW(
            pszDest,
            0x3CuLL,
            L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&SUBSYS_%04X%04X&REV_%02X",
            *(unsigned __int16 *)(a1 + 248));
          if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v16, v32) >= 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v19, a3, 0xA1u, MessageGuid, v5, v32[0], pszDest);
            }
            v4 = 1;
            *v7 |= *(_QWORD *)v32;
          }
        }
      }
      v6 = v33;
      ++v5;
      ++v7;
    }
    while ( v5 < 2 );
    v20 = *(_QWORD *)(a1 + 336);
    if ( (v20 & 0x10) != 0 )
    {
      v21 = 4;
      v22 = 4108;
    }
    else
    {
      if ( (v20 & 0x1000000) == 0 )
      {
        goto LABEL_55;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xA2u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
      Controller_HwVerifierBreakIfEnabled(
        a1,
        0LL,
        0LL,
        1LL,
        "Controller Firmware has known issues, and newer firmware is available",
        0LL,
        0LL);
      v21 = 0;
      v22 = 4111;
    }
    Controller_ReportFatalErrorEx(a1, v21, v22, 0LL, 0LL, 0LL, 0LL, 0LL);
LABEL_55:
    if ( v4 )
    {
      return;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_S(*(PVOID *)(a1 + 72), 3u, a3, 0xA3u, MessageGuid, pszDest);
  }
}
