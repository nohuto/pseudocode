/*
 * XREFs of rimExtractPointerDeviceUsages
 * Callers:
 *     rimPopulateContactFrameData
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMEnsureUsageWithinLogicalBoundary
 *     rimExtractData
 *     rimExtractDigitizerPageButtonUsages
 *     rimExtractGeometryPoints
 *     rimExtractPenInfo
 *     rimExtractTouchInfo
 *     rimHidP_GetUsages
 *     rimHidP_GetUsageValue
 *     rimHidP_GetUsageValueArray
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall rimExtractPointerDeviceUsages(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  __int64 v11; // r11
  __int64 v12; // rdi
  int v13; // r14d
  int v14; // r15d
  __int64 v15; // rbp
  unsigned __int8 *v16; // r10
  char v18; // dl
  _DWORD *v19; // r12
  _DWORD *v20; // rax
  unsigned int v21; // r13d
  int v22; // eax
  unsigned __int16 v23; // r9
  unsigned __int16 v24; // r8
  _BOOL8 v25; // r15
  int DigitizerPageButtonUsages; // esi
  _DWORD *v27; // r14
  __int16 v28; // ax
  _DWORD *v29; // rax
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  char v31; // dl
  char v32; // r8
  USHORT v33; // ax
  int v34; // ecx
  char v35; // dl
  int v36; // edx
  unsigned __int8 *v37; // rdi
  __int64 v38; // rcx
  int v39; // eax
  unsigned __int16 v40; // r8
  char v41; // dl
  __int64 v43; // [rsp+40h] [rbp-68h]
  _BYTE v44[88]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B0h] [rbp+8h]
  unsigned __int8 *v47; // [rsp+C0h] [rbp+18h] BYREF
  int v48; // [rsp+C8h] [rbp+20h]

  v48 = a4;
  v47 = a3;
  v11 = *(_QWORD *)(a1 + 760);
  v12 = a1 + 400;
  v13 = *a3;
  v14 = a4;
  v15 = a7;
  v45 = v11;
  v16 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x3Cu,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    v16 = v47;
    v11 = v45;
  }
  v19 = a8;
  *a9 = 0;
  v20 = a10;
  *v19 = 1;
  v21 = 0;
  *v20 = 0;
  *a11 = 0;
  if ( !*(_DWORD *)(a1 + 772) )
  {
LABEL_57:
    *(_DWORD *)(v15 + 4) = rimExtractData(a1, 1, 48, 0, 0LL);
    *(_DWORD *)(v15 + 8) = rimExtractData(a1, 1, 49, 0, 0LL);
    v34 = *(_DWORD *)(a1 + 24);
    if ( (unsigned int)(v34 - 1) <= 3 )
    {
      *(_DWORD *)(v15 + 64) = 2;
    }
    else
    {
      if ( v34 != 7 )
      {
        if ( (unsigned int)(v34 - 5) <= 1 )
        {
          v36 = a6;
          *(_DWORD *)(v15 + 64) = 3;
          rimExtractPenInfo(a1, v36, (_DWORD *)v15);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v35 = 0;
          }
          if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v35,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x3Fu,
              (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
          }
          LODWORD(a9) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2790);
        }
        goto LABEL_72;
      }
      *(_DWORD *)(v15 + 64) = 5;
    }
    rimExtractTouchInfo(a1, a6, (_DWORD *)v15);
LABEL_72:
    v37 = v47;
    DigitizerPageButtonUsages = rimExtractDigitizerPageButtonUsages(a1, a2, (__int64)v47, v14, v15);
    if ( DigitizerPageButtonUsages >= 0 )
    {
      v39 = *(_DWORD *)(a1 + 360);
      if ( (v39 & 8) != 0 && (v39 & 0x2000) == 0 )
      {
        v40 = *(_WORD *)(v15 + 58);
        LOWORD(v47) = 0;
        LODWORD(a9) = 1;
        if ( (int)rimHidP_GetUsages(v38, 0xFF00u, v40, (__int64)&v47, (__int64)&a9, a2, (__int64)v37, v14) >= 0
          && (_DWORD)a9 == 1
          && (_WORD)v47 == 207 )
        {
          *a11 = 1;
        }
      }
    }
    goto LABEL_79;
  }
  v22 = v13;
  LODWORD(a7) = v13;
  while ( 1 )
  {
    if ( v22 != *(_DWORD *)(v12 + 4) )
    {
      goto LABEL_27;
    }
    v23 = *(_WORD *)(v12 + 12);
    v24 = *(_WORD *)(v15 + 58);
    v25 = (unsigned __int16)(v23 - 48) <= 1u;
    if ( v11 && *(_WORD *)(v11 + 8) && *(_WORD *)v12 == 1 && (unsigned __int16)(v23 - 48) <= 1u )
    {
      *(_DWORD *)(v12 + 48) = 0;
      v24 = *(_WORD *)(*(_QWORD *)(v11 + 24) + 8LL * *(unsigned __int16 *)(v15 + 58) + 2);
    }
    if ( (*(_DWORD *)(a1 + 360) & 0x200) != 0 && *(_WORD *)v12 == 1 && (unsigned __int16)(v23 - 48) <= 1u )
    {
      DigitizerPageButtonUsages = rimHidP_GetUsageValueArray(0LL, 1u, v24, v23, (__int64)v44, 8, a2, (__int64)v16, v48);
      if ( DigitizerPageButtonUsages < 0 )
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v31 = 0;
        }
        v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v33 = 61;
LABEL_48:
          LODWORD(v43) = DigitizerPageButtonUsages;
          WPP_RECORDER_AND_TRACE_SF_D(
            v30->Logger,
            v31,
            v32,
            gRimLog,
            4u,
            1u,
            v33,
            (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
            v43);
          goto LABEL_79;
        }
        goto LABEL_79;
      }
      v27 = (_DWORD *)(v12 + 52);
      rimExtractGeometryPoints(*(_WORD *)(v12 + 12), v15, v12 + 52, (__int64)v44, *(unsigned __int16 *)(v12 + 56));
      goto LABEL_22;
    }
    v27 = (_DWORD *)(v12 + 52);
    DigitizerPageButtonUsages = rimHidP_GetUsageValue(0LL, *(_WORD *)v12, v24, v23, v12 + 52, a2, (__int64)v16, v48);
    if ( DigitizerPageButtonUsages < 0 )
    {
      break;
    }
LABEL_22:
    if ( *(_DWORD *)(v12 + 16) )
    {
      if ( *v27 < *(_DWORD *)(v12 + 32) || *v27 > *(_DWORD *)(v12 + 36) )
      {
        if ( *(_WORD *)v12 == 1 && v25 && *(_DWORD *)(a1 + 24) == 5 )
        {
          v28 = *(_WORD *)(v12 + 12);
          if ( v28 == 48 )
          {
            v29 = a9;
          }
          else
          {
            if ( v28 != 49 )
            {
              LODWORD(a8) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2743);
            }
            v29 = a10;
          }
          *v29 = 1;
        }
      }
      else
      {
        *v19 = 0;
      }
    }
    else
    {
      *v19 = 0;
      if ( !v25 || a5 )
      {
        RIMEnsureUsageWithinLogicalBoundary(v12);
      }
    }
    v22 = a7;
LABEL_27:
    ++v21;
    v12 += 60LL;
    if ( v21 >= *(_DWORD *)(a1 + 772) )
    {
      v14 = v48;
      goto LABEL_57;
    }
    v16 = v47;
    v11 = v45;
  }
  v30 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v31 = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = 62;
    goto LABEL_48;
  }
LABEL_79:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v41 = 0;
  }
  if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v43) = DigitizerPageButtonUsages;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v41,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x40u,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
      v43);
  }
  return (unsigned int)DigitizerPageButtonUsages;
}
