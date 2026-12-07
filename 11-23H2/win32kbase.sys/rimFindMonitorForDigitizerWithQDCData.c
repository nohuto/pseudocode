/*
 * XREFs of rimFindMonitorForDigitizerWithQDCData
 * Callers:
 *     RIMEnableMonitorMappingForDevice
 *     RIMFindMonitorForDigitizer
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMOnDisplayStateChange
 *     RIMVirtCreatePointerDeviceInfo
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     DrvDisplayConfigGetDeviceInfo
 *     DrvDxgkGetMonitorDeviceObject
 *     isChildPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetContainerId
 *     RIMGetDisplayMonitor
 *     RIMGetPanelId
 *     UserLogError
 *     wcsnlen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimFindMonitorForDigitizerWithQDCData(__int64 a1, unsigned int *a2, int *a3)
{
  int v3; // r12d
  unsigned int *v5; // r15
  __int64 v7; // rdi
  int v8; // eax
  _DWORD *v9; // rdx
  _DWORD *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r9
  int v16; // r8d
  _QWORD *v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r15
  ULONG v21; // r8d
  __int64 v22; // rcx
  UINT32 *p_size; // rax
  int v24; // ecx
  int v25; // edx
  UINT32 *v26; // rax
  int v27; // ecx
  int v28; // edx
  int v29; // esi
  int v30; // eax
  _DWORD *v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  __int64 *v35; // rcx
  char v36; // dl
  int v37; // [rsp+40h] [rbp-C0h]
  unsigned int v38; // [rsp+48h] [rbp-B8h]
  int v39; // [rsp+4Ch] [rbp-B4h]
  int v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+58h] [rbp-A8h]
  int v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  _DEVICE_OBJECT *v44; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v45; // [rsp+88h] [rbp-78h]
  _DWORD *v46; // [rsp+90h] [rbp-70h]
  __int64 v47; // [rsp+98h] [rbp-68h]
  __int64 v48; // [rsp+A0h] [rbp-60h]
  __int64 v49; // [rsp+A8h] [rbp-58h]
  _DWORD *v50; // [rsp+B0h] [rbp-50h]
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v52; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v53; // [rsp+C8h] [rbp-38h]
  _WORD v54[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v55; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v56; // [rsp+100h] [rbp+0h]
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v57[21]; // [rsp+110h] [rbp+10h] BYREF
  wchar_t Src[64]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v3 = 0;
  v53 = a2;
  v5 = a2;
  v7 = 0LL;
  v52 = 0LL;
  if ( !*(_DWORD *)(a1 + 1336) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 829);
  }
  if ( !v5 )
  {
    goto LABEL_91;
  }
  v8 = 0;
  v41 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v49 = 0LL;
  v13 = 0LL;
  v46 = 0LL;
  v14 = 0LL;
  v47 = 0LL;
  v15 = 0LL;
  v48 = 0LL;
  v16 = 0;
  v50 = 0LL;
  v43 = 0LL;
  v37 = 0;
  v39 = 0;
  v42 = 0;
  v40 = 0;
  v56 = 0LL;
  v38 = 0;
  if ( !*v5 )
  {
    goto LABEL_59;
  }
  v17 = v5 + 2;
  v45 = v5 + 2;
  while ( (*(_DWORD *)(a1 + 184) & 0x40) == 0 )
  {
LABEL_14:
    v45 = v17;
    Object = 0LL;
    v44 = 0LL;
    v20 = 216LL * v38;
    v55 = 0LL;
    if ( (int)DrvDxgkGetMonitorDeviceObject(
                *v17 + v20 + 16,
                *(_DWORD *)(v20 + *v17 + 28),
                (__int64)&Object,
                (__int64)&v44) >= 0 )
    {
      if ( (int)RIMGetContainerId(v44, &v55, 0LL) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 903);
      }
      RIMGetPanelId(v44, Src, v21);
      ObfDereferenceObject(Object);
    }
    memset(&v57[1], 0, 0x190uLL);
    v22 = *v17;
    v57[0].adapterId = *(LUID *)(v20 + *v17 + 16);
    v57[0].id = *(_DWORD *)(v20 + v22 + 28);
    v57[0].type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
    v57[0].size = 420;
    if ( (int)DrvDisplayConfigGetDeviceInfo(v57) >= 0 && LOWORD(v57[8].size) )
    {
      p_size = &v57[8].size;
      do
      {
        v24 = *(unsigned __int16 *)((char *)p_size + a1 + 1612 - (_QWORD)&v57[8].size);
        v25 = *(unsigned __int16 *)p_size - v24;
        if ( v25 )
        {
          break;
        }
        p_size = (UINT32 *)((char *)p_size + 2);
      }
      while ( v24 );
      if ( !v25 )
      {
        if ( v11 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 935);
        }
        v41 = v20 + *v17;
      }
      v26 = &v57[8].size;
      do
      {
        v27 = *(unsigned __int16 *)((char *)v26 + a1 + 1356 - (_QWORD)&v57[8].size);
        v28 = *(unsigned __int16 *)v26 - v27;
        if ( v28 )
        {
          break;
        }
        v26 = (UINT32 *)((char *)v26 + 2);
      }
      while ( v27 );
      if ( !v28 )
      {
        if ( v12 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
        }
        v49 = v20 + *v17;
      }
    }
    if ( *(_OWORD *)(a1 + 2120) == v55 && v56 != *(_OWORD *)(a1 + 2120) )
    {
      ++v42;
      v50 = (_DWORD *)(v20 + *v17);
    }
    v29 = wcsnlen((const wchar_t *)(a1 + 2140), 0x39uLL);
    v30 = wcsnlen(Src, 0x39uLL);
    if ( v29 && v29 == v30 && !wcsnicmp((const wchar_t *)(a1 + 2140), Src, 0x39uLL) )
    {
      v15 = v20 + *v17;
      ++v40;
      v43 = v15;
    }
    else
    {
      v15 = v43;
    }
    if ( *(_DWORD *)(a1 + 1352) == 6 )
    {
      v31 = (_DWORD *)(v20 + *v17);
      if ( *(_DWORD *)(a1 + 1868) == v31[4] && *(_DWORD *)(a1 + 1872) == v31[5] && *(_DWORD *)(a1 + 1876) == v31[6] )
      {
        v7 = v20 + *v17;
      }
    }
    v10 = (_DWORD *)(v20 + *v17);
    v32 = v10[20];
    if ( v32 == 0x80000000 || v32 == 11 || v32 == 13 )
    {
      ++v37;
      v13 = v20 + *v17;
      v16 = v39;
      v14 = v48;
      v47 = v13;
    }
    else
    {
      v14 = v20 + *v17;
      v13 = v47;
      v16 = ++v39;
      v48 = v14;
    }
    v9 = v46;
    if ( !v46 && !v10[29] )
    {
      if ( !v10[30] )
      {
        v9 = v10;
      }
      v46 = v9;
    }
    v5 = v53;
    v11 = v41;
    v12 = v49;
    if ( ++v38 >= *v53 )
    {
      goto LABEL_58;
    }
  }
  if ( !isChildPartition((__int64)v10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 859);
    v45 = v17;
  }
  v18 = *v17;
  memset(&v54[10], 0, 12);
  v19 = 216LL * v38;
  *(_DWORD *)&v54[2] = 32;
  *(_QWORD *)&v54[4] = *(_QWORD *)(v19 + v18 + 16);
  *(_DWORD *)&v54[8] = *(_DWORD *)(v19 + v18 + 28);
  *(_DWORD *)v54 = -24;
  if ( (int)DrvDisplayConfigGetDeviceInfo((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v54) < 0
    || *(_DWORD *)(a1 + 1868) != *(_DWORD *)&v54[10]
    || __PAIR64__(*(_DWORD *)(a1 + 1880), *(_DWORD *)(a1 + 1872)) != *(_QWORD *)&v54[12] )
  {
    v11 = v41;
    goto LABEL_14;
  }
  v9 = v46;
  v16 = v39;
  v15 = v43;
  v13 = v47;
  v7 = v19 + *v45;
  v11 = v41;
  v14 = v48;
LABEL_58:
  v3 = v40;
  v8 = 0;
  v10 = v50;
LABEL_59:
  if ( a3 )
  {
    *a3 = 0;
    if ( v16 )
    {
      v8 = 1;
    }
    *a3 = v8;
  }
  if ( v7 )
  {
LABEL_66:
    if ( !(unsigned int)RIMGetDisplayMonitor(v7, v5, &v52) )
    {
      goto LABEL_91;
    }
    if ( v52 )
    {
      v33 = *v52;
    }
    else
    {
      v33 = 0LL;
    }
    *(_QWORD *)(a1 + 1344) = v33;
    *(_QWORD *)(a1 + 1868) = *(_QWORD *)(v7 + 16);
    *(_DWORD *)(a1 + 1880) = *(_DWORD *)(v7 + 28);
    *(_DWORD *)(a1 + 1876) = *(_DWORD *)(v7 + 24);
    goto LABEL_103;
  }
  if ( v11 )
  {
    v7 = v11;
    *(_DWORD *)(a1 + 1352) = 5;
    goto LABEL_66;
  }
  if ( v12 )
  {
    v7 = v12;
    *(_DWORD *)(a1 + 1352) = 1;
    goto LABEL_66;
  }
  if ( v15 && v3 == 1 )
  {
    v7 = v15;
    *(_DWORD *)(a1 + 1352) = 2;
    goto LABEL_66;
  }
  if ( v10 && v42 == 1 )
  {
    v7 = (__int64)v10;
    goto LABEL_77;
  }
  v34 = *(_DWORD *)(a1 + 2136);
  if ( v34 )
  {
    if ( v34 != 1 || !v14 || v16 != 1 )
    {
      goto LABEL_86;
    }
    v7 = v14;
LABEL_77:
    *(_DWORD *)(a1 + 1352) = 2;
    goto LABEL_66;
  }
  if ( v13 && v37 == 1 )
  {
    v7 = v13;
    goto LABEL_77;
  }
LABEL_86:
  if ( v9 )
  {
    *(_DWORD *)(a1 + 1352) = 3;
    v7 = (__int64)v9;
    if ( a3 )
    {
      UserLogError(-2147483385);
    }
    goto LABEL_66;
  }
LABEL_91:
  if ( a3 )
  {
    UserLogError(-2147483385);
  }
  v35 = (__int64 *)*((_QWORD *)gpDispInfo + 12);
  if ( v35 )
  {
    v33 = *v35;
  }
  else
  {
    v33 = 0LL;
  }
  *(_QWORD *)(a1 + 1344) = v33;
  *(_DWORD *)(a1 + 1352) = 4;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v36 = 0;
  }
  if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v36,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0xBu,
      &WPP_2aa4d20025f835b2fe1cb6898cbf8660_Traceguids);
    v33 = *(_QWORD *)(a1 + 1344);
  }
LABEL_103:
  if ( !v33 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1121);
  }
}
