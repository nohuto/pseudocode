/*
 * XREFs of Controller_WdfEvtWatchdogTimerFunc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalErrorEx
 *     Controller_SetControllerGone
 *     Etw_ReportControllerHealthWithPortInfo
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     Register_ReadSecureMmio
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_sds
 *     XilCoreCommonBuffer_FreeUnusedResources
 */

KIRQL __fastcall Controller_WdfEvtWatchdogTimerFunc(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // r12d
  int *v7; // rdx
  int v8; // eax
  int v9; // r8d
  __int64 v10; // rdi
  int v11; // r15d
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // r13
  char v16; // r14
  int *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rbx
  char v27; // si
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int16 v31; // ax
  __int64 v32; // rbx
  unsigned int v33; // eax
  int v34; // ecx
  __int64 v35; // rbx
  char v36; // cl
  unsigned __int32 v37; // ecx
  int v38; // eax
  __int64 v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned int *v43; // rdi
  __int64 *v44; // rbx
  unsigned int v45; // r15d
  unsigned int v46; // eax
  unsigned int v47; // edx
  __int64 *v48; // rax
  __int64 *v49; // r8
  __int64 **v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // r8
  _QWORD *v53; // rcx
  __int64 *v54; // rcx
  __int64 **v55; // rax
  __int64 **v56; // rdx
  unsigned int v57; // r8d
  unsigned int i; // edx
  KIRQL v59; // dl
  KSPIN_LOCK *v60; // rcx
  KIRQL result; // al
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v63[8]; // [rsp+28h] [rbp-70h]
  char v64[8]; // [rsp+30h] [rbp-68h]
  char v65[4]; // [rsp+40h] [rbp-58h] BYREF
  int v66; // [rsp+44h] [rbp-54h] BYREF
  unsigned int v67; // [rsp+48h] [rbp-50h]
  __int64 v68; // [rsp+50h] [rbp-48h]
  int v69[2]; // [rsp+58h] [rbp-40h]
  char v70; // [rsp+A8h] [rbp+10h]
  char v71; // [rsp+B0h] [rbp+18h]
  int v72; // [rsp+B8h] [rbp+20h] BYREF

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2568))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C0065428);
  v68 = v3;
  ++*(_DWORD *)(v3 + 400);
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_1C0065068);
  if ( (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - *v4) < 864000000000LL )
  {
    v71 = 0;
  }
  else
  {
    v71 = 1;
    *v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v5 = *(_QWORD *)(v3 + 88);
  v6 = 0;
  v7 = (int *)(*(_QWORD *)(v5 + 32) + 4LL);
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 8) + 601LL) )
  {
    *(_DWORD *)v65 = 0;
    Register_ReadSecureMmio(v5, (__int64)v7, 2, 1u, v65);
    v8 = *(_DWORD *)v65;
  }
  else
  {
    v8 = *v7;
  }
  if ( v8 == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 3u, 4u, 0x111u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    Controller_SetControllerGone(v3, 1);
    goto LABEL_20;
  }
  if ( (v8 & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v3 + 72),
        1u,
        4u,
        0x112u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v8);
    }
    Controller_HwVerifierBreakIfEnabled(v3, 0LL, 0LL, 2LL, "Controller reported Host System Error", 0LL, 0LL);
    v9 = 4097;
LABEL_19:
    Controller_ReportFatalErrorEx(v3, 2u, v9, 0LL, 0LL, 0LL, 0LL, 0LL);
LABEL_20:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 1u, 4u, 0xACu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    goto LABEL_139;
  }
  if ( (v8 & 0x1000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v3 + 72),
        1u,
        4u,
        0x113u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v8);
    }
    Controller_HwVerifierBreakIfEnabled(v3, 0LL, 0LL, 4LL, "Controller reported Host Controller Error", 0LL, 0LL);
    v9 = 4098;
    goto LABEL_19;
  }
  v10 = *(_QWORD *)(v3 + 152);
  v72 = 0;
  v11 = 1;
  v70 = 0;
  v12 = *(_DWORD *)(v10 + 16);
  *(_QWORD *)v69 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 88LL);
  v67 = v12;
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = (unsigned int)(v11 - 1);
      v14 = 120 * v13;
      v15 = 120 * v13 + *(_QWORD *)(v10 + 48);
      if ( *(_BYTE *)(v15 + 13) == 2 )
      {
LABEL_72:
        v36 = v70;
        goto LABEL_73;
      }
      v16 = 0;
      v17 = (int *)(*(_QWORD *)(v10 + 40) + 16 * v13);
      if ( KeGetCurrentIrql() == 2 )
      {
        v18 = *(_QWORD *)(v10 + 8);
        if ( *(_BYTE *)(v18 + 601) )
        {
          Controller_LowerAndTrackIrql((_QWORD *)v18);
          v16 = 1;
        }
      }
      v19 = *(_QWORD *)(v10 + 48);
      v20 = *(_QWORD *)(v19 + v14 + 24);
      if ( *(_DWORD *)v20 == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sds(
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              v22,
              v23,
              MessageGuid,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
              88,
              "Code Path Requires Passive Level");
          }
          if ( !KdRefreshDebuggerNotPresent() )
          {
            __debugbreak();
          }
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2504))(
          WdfDriverGlobals,
          *(_QWORD *)(v20 + 8),
          0LL);
      }
      else
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2528))(
          WdfDriverGlobals,
          *(_QWORD *)(v20 + 8));
      }
      *(_BYTE *)(v19 + v14 + 32) = v16;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v69 + 8LL) + 601LL) )
      {
        v66 = 0;
        Register_ReadSecureMmio(*(__int64 *)v69, (__int64)v17, 2, 1u, &v66);
        v24 = v66;
      }
      else
      {
        v24 = *v17;
      }
      v72 = v24;
      v25 = *(_QWORD *)(v10 + 48);
      v26 = *(_QWORD *)(v14 + v25 + 24);
      v27 = *(_BYTE *)(v14 + v25 + 32);
      *(_BYTE *)(v14 + v25 + 32) = 0;
      if ( *(_DWORD *)v26 == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sds(
              WPP_GLOBAL_Control->AutoLogContext,
              v28,
              v29,
              v30,
              MessageGuid,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
              107,
              "Code Path Requires Passive Level");
          }
          if ( !KdRefreshDebuggerNotPresent() )
          {
            __debugbreak();
          }
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2512))(
          WdfDriverGlobals,
          *(_QWORD *)(v26 + 8));
      }
      else
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2536))(
          WdfDriverGlobals,
          *(_QWORD *)(v26 + 8));
      }
      if ( v27 )
      {
        Controller_RaiseAndTrackIrql(*(_QWORD *)(v10 + 8));
      }
      v31 = v72;
      v32 = v14 + *(_QWORD *)(v10 + 48);
      if ( (v72 & 0x1E0) == 0x140 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(v10 + 8) + 72LL),
            2u,
            0xBu,
            0x10Au,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
        }
        if ( (_mm_srli_si128(*(__m128i *)(*(_QWORD *)(v10 + 8) + 336LL), 8).m128i_u64[0] & 0x8000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Unexpected link state in COMPLIANCE_MODE when disabled in hardware");
        }
        if ( ++*(_DWORD *)(v32 + 88) == 3 && !*(_BYTE *)(v32 + 96) )
        {
          Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(v10 + 8), v11, (__int64)&v72, 0);
          *(_BYTE *)(v32 + 96) = 1;
        }
        v33 = *(_DWORD *)(v32 + 88);
        if ( v33 <= 0x18 )
        {
          v34 = 17043456;
          if ( _bittest(&v34, v33) )
          {
            goto LABEL_68;
          }
        }
        v31 = v72;
      }
      else if ( *(_DWORD *)(v32 + 88) )
      {
        Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(v10 + 8), v11, (__int64)&v72, 1u);
        *(_DWORD *)(v32 + 88) = 0;
        *(_BYTE *)(v32 + 96) = 0;
        *(_BYTE *)(v32 + 104) = 0;
        v31 = v72;
      }
      v35 = v14 + *(_QWORD *)(v10 + 48);
      if ( (v31 & 0x1E0) != 0xC0 || !*(_DWORD *)(v35 + 108) )
      {
        if ( *(_DWORD *)(v35 + 92) )
        {
          Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(v10 + 8), v11, (__int64)&v72, 1u);
          v36 = v70;
          v6 = 0;
          *(_DWORD *)(v35 + 92) = 0;
          *(_BYTE *)(v35 + 96) = 0;
          *(_BYTE *)(v35 + 104) = 0;
        }
        else
        {
          v36 = v70;
          v6 = 0;
        }
        goto LABEL_74;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v10 + 8) + 72LL),
          2u,
          0xBu,
          0x10Bu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
      }
      ++*(_DWORD *)(v35 + 92);
      if ( !*(_BYTE *)(v35 + 96) )
      {
        Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(v10 + 8), v11, (__int64)&v72, 0);
        *(_BYTE *)(v35 + 96) = 1;
      }
      if ( *(_DWORD *)(v35 + 92) > 3u )
      {
        goto LABEL_72;
      }
LABEL_68:
      v36 = 1;
      _InterlockedExchange((volatile __int32 *)(v15 + 100), 1);
      *(_BYTE *)(v15 + 104) = 1;
      v70 = 1;
LABEL_73:
      v6 = 0;
LABEL_74:
      if ( ++v11 > v67 )
      {
        if ( v36 == 1 )
        {
          ((void (__fastcall *)(__int64, _QWORD))qword_1C0066810)(UcxDriverGlobals, *(_QWORD *)v10);
        }
        v3 = v68;
        break;
      }
    }
  }
  if ( v71 && *(_BYTE *)(v3 + 472) )
  {
    Etw_ReportControllerHealthWithPortInfo(v3, 0, 0LL, 0);
    ++*(_DWORD *)(v3 + 564);
    *(_BYTE *)(v3 + 472) = 0;
  }
  v37 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 856), 0, 0);
  if ( !v37 || *(_DWORD *)(v3 + 400) % v37 )
  {
    v38 = *(_DWORD *)(v3 + 412) + 1;
    *(_DWORD *)(v3 + 412) = v38;
    if ( v38 == 60 )
    {
      *(_QWORD *)(v3 + 408) = 0LL;
      *(_DWORD *)(v3 + 404) = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 4u, 4u, 0xB0u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
    }
    v39 = *(_QWORD *)(v3 + 120);
    if ( v39 )
    {
      if ( *(_BYTE *)(*(_QWORD *)v39 + 601LL) && KeGetCurrentIrql() )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v40,
            v41,
            v42,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\commonbuffer.c",
            147,
            "Code Path Requires Passive Level");
        }
        if ( !KdRefreshDebuggerNotPresent() )
        {
          __debugbreak();
        }
      }
      if ( !KeGetCurrentIrql() || *(_QWORD *)(v39 + 72) )
      {
        *(_BYTE *)(v39 + 113) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v39 + 104));
        v43 = (unsigned int *)(v39 + 124);
        do
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v64 = v43[6];
            *(_DWORD *)v63 = v6;
            WPP_RECORDER_SF_dd(
              *(PVOID *)(*(_QWORD *)(v39 + 96) + 72LL),
              5u,
              8u,
              0x19u,
              (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
              *(_QWORD *)v63,
              *(_QWORD *)v64);
          }
          v44 = *(__int64 **)(v43 + 11);
          v45 = v43[4];
          if ( v44 != (__int64 *)(v43 + 11) )
          {
            while ( v43[6] > v45 )
            {
              if ( *((_BYTE *)v44 + 16) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_q(
                    *(PVOID *)(*(_QWORD *)(v39 + 96) + 72LL),
                    5u,
                    8u,
                    0x16u,
                    (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
                    v44);
                }
                v46 = *v43;
                v47 = 0;
                if ( *v43 )
                {
                  while ( 1 )
                  {
                    v48 = &v44[11 * v47 + 4];
                    v49 = (__int64 *)*v48;
                    if ( *(__int64 **)(*v48 + 8) != v48 )
                    {
                      break;
                    }
                    v50 = (__int64 **)v48[1];
                    if ( *v50 != v48 )
                    {
                      break;
                    }
                    *v50 = v49;
                    v49[1] = (__int64)v50;
                    v48[1] = (__int64)v48;
                    *v48 = (__int64)v48;
                    v51 = v48 + 6;
                    v52 = *v51;
                    if ( *(_QWORD **)(*v51 + 8LL) != v51 )
                    {
                      break;
                    }
                    v53 = (_QWORD *)v51[1];
                    if ( (_QWORD *)*v53 != v51 )
                    {
                      break;
                    }
                    *v53 = v52;
                    ++v47;
                    *(_QWORD *)(v52 + 8) = v53;
                    v51[1] = v51;
                    *v51 = v51;
                    v46 = *v43;
                    if ( v47 >= *v43 )
                    {
                      goto LABEL_114;
                    }
                  }
LABEL_134:
                  __fastfail(3u);
                }
LABEL_114:
                v43[6] -= v46;
                v43[5] -= v46;
                v54 = (__int64 *)*v44;
                if ( *(__int64 **)(*v44 + 8) != v44 )
                {
                  goto LABEL_134;
                }
                v55 = (__int64 **)v44[1];
                if ( *v55 != v44 )
                {
                  goto LABEL_134;
                }
                *v55 = v54;
                v54[1] = (__int64)v55;
                v56 = *(__int64 ***)(v39 + 280);
                if ( *v56 != (__int64 *)(v39 + 272) )
                {
                  goto LABEL_134;
                }
                *v44 = v39 + 272;
                v44[1] = (__int64)v56;
                *v56 = v44;
                *(_QWORD *)(v39 + 280) = v44;
                v44 = v54;
                ++*(_DWORD *)(v39 + 264);
              }
              else
              {
                v57 = *v43;
                for ( i = 0; i < v57; ++i )
                {
                  if ( v44[11 * i + 13] )
                  {
                    break;
                  }
                }
                if ( i == v57 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    WPP_RECORDER_SF_q(
                      *(PVOID *)(*(_QWORD *)(v39 + 96) + 72LL),
                      5u,
                      8u,
                      0x17u,
                      (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
                      v44);
                  }
                  *((_BYTE *)v44 + 16) = 1;
                  --*(_DWORD *)(v39 + 292);
                }
                v44 = (__int64 *)*v44;
              }
              if ( v44 == (__int64 *)(v43 + 11) )
              {
                break;
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v64 = v43[6];
            *(_DWORD *)v63 = v6;
            WPP_RECORDER_SF_dd(
              *(PVOID *)(*(_QWORD *)(v39 + 96) + 72LL),
              5u,
              8u,
              0x1Au,
              (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
              *(_QWORD *)v63,
              *(_QWORD *)v64);
          }
          ++v6;
          v43 += 16;
        }
        while ( v6 < 2 );
        v59 = *(_BYTE *)(v39 + 113);
        v60 = (KSPIN_LOCK *)(v39 + 104);
        if ( *(_QWORD *)(v39 + 272) == v39 + 272 )
        {
          KeReleaseSpinLock(v60, v59);
        }
        else
        {
          KeReleaseSpinLock(v60, v59);
          if ( KeGetCurrentIrql() )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3040))(
              WdfDriverGlobals,
              *(_QWORD *)(v39 + 72));
          }
          else
          {
            XilCoreCommonBuffer_FreeUnusedResources(v39 + 88);
          }
        }
      }
    }
    v3 = v68;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 4u, 4u, 0xADu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    Controller_ReportFatalErrorEx(v3, 2u, 4159, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_139:
  result = KeGetCurrentIrql();
  if ( !result )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
             WdfDriverGlobals,
             *(_QWORD *)(v3 + 360),
             -50000000LL);
  }
  return result;
}
