/*
 * XREFs of HUBFDO_AssignUsb4PortMappingProperty
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     RtlStringCbPrintfExW
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DZd
 */

__int64 __fastcall HUBFDO_AssignUsb4PortMappingProperty(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rax
  unsigned __int32 v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rax
  size_t v9; // rbx
  wchar_t *Pool2; // r12
  USHORT v11; // r9
  __int64 v12; // rax
  wchar_t *v13; // rsi
  size_t v14; // r14
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  NTSTRSAFE_PWSTR v20; // rsi
  __int64 v21; // rax
  size_t v22; // rbx
  unsigned __int64 v23; // r14
  __int64 v24; // rax
  _DEVICE_OBJECT *v25; // rax
  USHORT v26; // r9
  int dwFlags; // [rsp+20h] [rbp-30h]
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-28h]
  PVOID Data; // [rsp+30h] [rbp-20h]
  __int64 v31[2]; // [rsp+40h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+90h] [rbp+40h] BYREF
  size_t pcbRemaining; // [rsp+98h] [rbp+48h] BYREF

  v1 = a1 + 2376;
  v2 = *(_QWORD *)(a1 + 2376);
  v4 = 0;
  v5 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v6 = v2 - 248;
  if ( a1 + 2376 == v2 )
  {
    return v4;
  }
  do
  {
    v7 = *(_QWORD *)(v6 + 1464);
    if ( v7 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v7,
        v31);
      if ( v5 + LOWORD(v31[0]) + 14LL < v5 )
      {
        v4 = -1073741675;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v4;
        }
        v11 = 35;
LABEL_35:
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, v11, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
        return v4;
      }
      v5 += LOWORD(v31[0]) + 14LL;
      v4 = 0;
    }
    v8 = *(_QWORD *)(v6 + 248);
    v6 = v8 - 248;
  }
  while ( v1 != v8 );
  if ( !v5 )
  {
    return v4;
  }
  v9 = v5 + 2;
  if ( v5 + 2 < v5 )
  {
    v4 = -1073741675;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v4;
    }
    v11 = 36;
    goto LABEL_35;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 2, 'h3HU');
  if ( !Pool2 )
  {
    return (unsigned __int32)-1073741670;
  }
  v12 = *(_QWORD *)(a1 + 2376);
  pcbRemaining = v5 + 2;
  v13 = Pool2;
  ppszDestEnd = Pool2;
  v14 = v9;
  v15 = v12 - 248;
  if ( a1 + 2376 == v12 )
  {
LABEL_18:
    if ( v9 < 2 )
    {
LABEL_24:
      v4 = -2147483643;
      goto LABEL_32;
    }
    v22 = v9 - 2;
    *v13 = 0;
    if ( v14 < v22 )
    {
      v4 = -1073741675;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_32;
      }
      v26 = 38;
    }
    else
    {
      v23 = v14 - v22;
      if ( v23 <= 0xFFFFFFFF )
      {
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                a1);
        v25 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                                  WdfDriverGlobals,
                                  v24);
        v4 = IoSetDevicePropertyData(v25, &DEVPKEY_Device_Usb4HostRouterPortMappings, 0, 0, 0x2012u, v23, Pool2);
        if ( (v4 & 0x80000000) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(pszFormat) = v4;
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1 + 2536),
            2u,
            3u,
            0x28u,
            &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
            pszFormat);
        }
        goto LABEL_32;
      }
      v4 = -1073741675;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_32;
      }
      v26 = 39;
    }
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, v26, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    goto LABEL_32;
  }
  while ( 2 )
  {
    v16 = *(_QWORD *)(v15 + 1464);
    if ( !v16 )
    {
LABEL_17:
      v21 = *(_QWORD *)(v15 + 248);
      v15 = v21 - 248;
      if ( a1 + 2376 == v21 )
      {
        goto LABEL_18;
      }
      continue;
    }
    break;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2472))(
    WdfDriverGlobals,
    v16,
    v31);
  LODWORD(Data) = *(unsigned __int16 *)(v15 + 200);
  v4 = RtlStringCbPrintfExW(v13, v9, &ppszDestEnd, &pcbRemaining, 0x200u, L"%u#%wZ", Data, v31);
  if ( (v4 & 0x80000000) == 0 )
  {
    if ( pcbRemaining < 4 )
    {
      goto LABEL_24;
    }
    v20 = ppszDestEnd;
    v9 = pcbRemaining - 2;
    pcbRemaining -= 2LL;
    *ppszDestEnd = 0;
    v13 = v20 + 1;
    ppszDestEnd = v13;
    goto LABEL_17;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DZd(*(PVOID *)(a1 + 2536), v17, v18, v19, dwFlags);
  }
LABEL_32:
  ExFreePoolWithTag(Pool2, 'h3HU');
  return v4;
}
