/*
 * XREFs of ?HampActTryStart@@YA?AW4_HAM_ACT_START_RESULT@@PEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampActNotifyResourcesAcquired@@YA?AW4_HAM_ACT_START_RESULT@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostCheckStartPendingActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampActGetExecutionSpeed@@YA?AW4_RM_EXECUTION_SPEED@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampActInvalidateAndNotify@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampActStart@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampAppGetLicenseState@@YA?AW4_HAM_LICENSE_TYPE@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampHostIsResumed@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostNeedsEnforcementUpdate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampSessionGetLogoffInProgress@@YAEPEAU_HAM_SESSION@@@Z
 *     ?HampSystemActivationClientActivate@@YAJPEAXPEBU_PDC_ACTIVATION_PARAMETERS@@0W4PDC_ACTIVITY_TYPE@@PEBGKPEAPEAXPEAW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z
 *     ?HampUserGetLogoffInProgress@@YAEPEAU_HAM_USER@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmpPowerBoostStartTimedBoost@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall HampActTryStart(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  struct _RM_HAM_ACTIVITY_HOST *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  struct _RM_HAM_ACTIVITY_HOST *v7; // rcx
  struct _RM_SERVICE_GLOBALS *v8; // rcx
  char v9; // al
  struct _RM_HAM_ACTIVITY_HOST *v10; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r9
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // [rsp+28h] [rbp-50h]
  _OWORD v23[3]; // [rsp+40h] [rbp-38h] BYREF
  int v24; // [rsp+A0h] [rbp+28h] BYREF
  int v25; // [rsp+A8h] [rbp+30h] BYREF
  int v26; // [rsp+B0h] [rbp+38h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+40h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0;
  v25 = 0;
  v24 = 0;
  memset(v23, 0, 40);
  v26 = 0;
  v27 = 0LL;
  if ( (*(_QWORD *)(v1 + 664) & 0x10000000000000LL) != 0 && (*(_DWORD *)(a1 + 112) & 0x400) != 0 )
  {
    return 15;
  }
  if ( HampSessionGetLogoffInProgress(*(_RTL_SRWLOCK **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 792) + 88LL) + 88LL)
                                                       + 160LL))
    || (unsigned __int8)HampUserGetLogoffInProgress(*(_RTL_SRWLOCK **)(*(_QWORD *)(*(_QWORD *)(v1 + 792) + 88LL) + 88LL)) )
  {
    return 7;
  }
  if ( (*(_DWORD *)(a1 + 552) & 8) != 0 )
  {
    return 6;
  }
  if ( (*(_DWORD *)(a1 + 552) & 0x300u) >= 0x100 )
  {
    return 5LL;
  }
  RmHamHostGetCurrentState(
    (struct _RM_HAM_ACTIVITY_HOST *)v1,
    (union _RM_OPTIMIZATION_STATE *)&v25,
    (union _RM_OPTIMIZATION_STATE *)&v24);
  if ( ((v25 & 8) != 0 || (v24 & 8) != 0) && (*(_QWORD *)(v1 + 664) & 0x80000000000LL) != 0 )
  {
    return 9LL;
  }
  if ( *(_BYTE *)(a1 + 563) < 2u )
  {
    RtlQueryPerformanceCounter((PLARGE_INTEGER)(*(_QWORD *)(a1 + 528) + 16LL));
    v4 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    *(_BYTE *)(a1 + 563) = 2;
    HampHostUpdateActivityState(v4);
  }
  if ( (int)HampAppGetLicenseState(*(_QWORD *)(v1 + 792)) < ((*(_DWORD *)(a1 + 112) >> 23) & 3) )
  {
    return 10;
  }
  if ( *(_BYTE *)(a1 + 563) < 3u )
  {
    RtlQueryPerformanceCounter((PLARGE_INTEGER)(*(_QWORD *)(a1 + 528) + 24LL));
    v7 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    *(_BYTE *)(a1 + 563) = 3;
    HampHostUpdateActivityState(v7);
  }
  if ( (*(_BYTE *)(a1 + 552) & 0x20) == 0 && (int)HampActGetExecutionSpeed(a1) >= 2 )
  {
    if ( (*(_QWORD *)(v1 + 664) & 0x2000000000000LL) != 0 )
    {
      if ( (unsigned int)HampHostIsResumed((struct _RM_HAM_ACTIVITY_HOST *)v1) )
      {
        goto LABEL_15;
      }
      v17 = 500;
    }
    else
    {
      v17 = 2000;
    }
    *(_DWORD *)(a1 + 552) |= 0x20u;
    if ( (int)RmpPowerBoostStartTimedBoost(v8, v17) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
LABEL_15:
  v9 = v24;
  if ( (*(_DWORD *)(a1 + 112) & 0x400) != 0 && (v24 & 0x80u) != 0 && (v25 & 0x80u) == 0 )
  {
    return 12LL;
  }
  if ( *(_BYTE *)(a1 + 563) < 4u )
  {
    RtlQueryPerformanceCounter((PLARGE_INTEGER)(*(_QWORD *)(a1 + 528) + 32LL));
    v10 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    *(_BYTE *)(a1 + 563) = 4;
    HampHostUpdateActivityState(v10);
    v9 = v24;
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x1800) == 0 )
  {
    if ( (*(_DWORD *)(v1 + 664) & 0x30000) != 0 )
    {
      return 11;
    }
    if ( v9 < 0 )
    {
      return 12LL;
    }
  }
  if ( *(_BYTE *)(a1 + 563) < 5u )
  {
    RtlQueryPerformanceCounter((PLARGE_INTEGER)(*(_QWORD *)(a1 + 528) + 40LL));
    v11 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    *(_BYTE *)(a1 + 563) = 5;
    HampHostUpdateActivityState(v11);
  }
  v12 = *(_QWORD *)(a1 + 512);
  if ( v12 && v12 != *(_QWORD *)(v1 + 816) )
  {
    HampActInvalidateAndNotify(a1, 0, v5, v6);
    return 8LL;
  }
  v13 = *(_DWORD *)(a1 + 112);
  if ( (v13 & 0x400) == 0 )
  {
    if ( (v13 & 0x800) != 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 664LL) & 0xE0000000LL;
      if ( v16 == 0x80000000LL || v16 == 2684354560LL )
      {
        HampActInvalidateAndNotify(a1, 6912, v5, v6);
        return 3;
      }
    }
    goto LABEL_26;
  }
  if ( (v25 & 0x80u) == 0 )
  {
LABEL_26:
    if ( (unsigned int)HampHostNeedsEnforcementUpdate((struct _RM_HAM_ACTIVITY_HOST *)v1)
      && (*(_DWORD *)(a1 + 112) & 0x1000) == 0 )
    {
      return 14LL;
    }
    v14 = *(unsigned int *)(a1 + 380);
    if ( (_DWORD)v14 != 5 )
    {
      v18 = *(_QWORD *)(a1 + 80);
      DWORD1(v23[0]) = *(_DWORD *)(a1 + 384);
      *(_QWORD *)&v23[1] = a1 + 124;
      v19 = *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL;
      *((_QWORD *)&v23[0] + 1) = 0LL;
      *(_OWORD *)((char *)&v23[1] + 8) = 0LL;
      LODWORD(v23[0]) = 1;
      if ( (int)HampSystemActivationClientActivate(
                  *(_QWORD *)(v19 + 144),
                  (__int64)v23,
                  a1,
                  v14,
                  (const wchar_t *)(v18 + 24),
                  v22,
                  &v27,
                  (__int64)&v26) < 0 )
      {
        HampActInvalidateAndNotify(a1, 6912, v20, v21);
        return 2;
      }
      *(_QWORD *)(a1 + 504) = v27;
    }
    HampActStart((struct _HAM_ACTIVITY *)a1);
    return v2;
  }
  return 13LL;
}
