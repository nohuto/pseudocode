/*
 * XREFs of ACPIThermalDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIThermalLoopEx
 *     WPP_RECORDER_SF_qDDqssdddd
 *     WPP_RECORDER_SF_qDqssdddd
 *     WPP_RECORDER_SF_qqssdddd
 */

__int64 __fastcall ACPIThermalDeviceControl(ULONG_PTR a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 DeviceExtension; // rax
  __int64 v6; // r13
  __int64 v7; // rsi
  _DWORD *v8; // r15
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned __int8 *v17; // rax
  const char *v18; // rdi
  const char *v19; // r12
  char *v20; // r14
  __int64 v21; // rcx
  int v22; // r12d
  unsigned __int8 *v23; // rax
  const char *v24; // rdi
  const char *v25; // r12
  __int64 v26; // rcx
  unsigned __int8 *v27; // rax
  const char *v28; // rdi
  const char *v29; // r12
  __int64 v30; // rcx
  const char *v31; // rdi
  const char *v32; // r15
  __int64 v33; // rcx
  const char *v34; // rdi
  const char *v35; // r12
  __int64 v36; // r9
  __int64 v37; // rcx
  KIRQL v38; // dl
  __int64 v39; // rax
  _QWORD *v40; // rbx
  _QWORD *v41; // rax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  int v48; // [rsp+20h] [rbp-E0h]
  int v49; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER Time; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v51; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER v52; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v53; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v54; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v55; // [rsp+B0h] [rbp-50h]
  TIME_FIELDS TimeFields; // [rsp+B8h] [rbp-48h] BYREF
  TIME_FIELDS v57; // [rsp+C8h] [rbp-38h] BYREF
  TIME_FIELDS v58; // [rsp+D8h] [rbp-28h] BYREF
  TIME_FIELDS v59; // [rsp+E8h] [rbp-18h] BYREF
  TIME_FIELDS v60; // [rsp+F8h] [rbp-8h] BYREF

  if ( *(_BYTE *)(a2 + 64) )
  {
    v4 = -1073741822;
    *(_DWORD *)(a2 + 48) = -1073741822;
LABEL_3:
    IofCompleteRequest((PIRP)a2, 0);
    return v4;
  }
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = DeviceExtension;
  v8 = *(_DWORD **)(DeviceExtension + 200);
  v9 = *(_DWORD *)(v6 + 24);
  if ( v9 > 0x32C018 )
  {
    v42 = v9 - 3325980;
    if ( !v42 )
    {
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
    }
    v43 = v42 - 4;
    if ( !v43 )
    {
      return (unsigned int)ACPIIoctlEnumChildren(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
    }
    v44 = v43 - 28;
    if ( v44 )
    {
      v45 = v44 - 4;
      if ( v45 )
      {
        v46 = v45 - 4;
        if ( !v46 )
        {
          return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
        }
        if ( v46 != 4 )
        {
LABEL_59:
          v4 = -1073741637;
          goto LABEL_60;
        }
      }
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
    }
    return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
  }
  if ( v9 == 3325976 )
  {
    return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
  }
  v10 = v9 - 2703488;
  if ( v10 )
  {
    v11 = v10 - 24;
    if ( v11 )
    {
      v12 = v11 - 16364;
      if ( v12 )
      {
        v13 = v12 - 4;
        if ( v13 )
        {
          v14 = v13 - 4;
          if ( v14 )
          {
            v15 = v14 - 606068;
            if ( v15 )
            {
              if ( v15 == 4 )
              {
                return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
              }
              goto LABEL_59;
            }
            return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
          }
          v17 = *(unsigned __int8 **)(a2 + 24);
          v18 = (const char *)&qword_1C00622D0;
          Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
          v19 = (const char *)&qword_1C00622D0;
          TimeFields = 0LL;
          v8[24] = *v17;
          RtlTimeToTimeFields(&Time, &TimeFields);
          v20 = (char *)(v7 + 8);
          v21 = *(_QWORD *)(v7 + 8);
          if ( (v21 & 0x200000000000LL) != 0 )
          {
            v18 = *(const char **)(v7 + 608);
            if ( (v21 & 0x400000000000LL) != 0 )
            {
              v19 = *(const char **)(v7 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qDqssdddd(
              WPP_GLOBAL_Control->AutoLogContext,
              (unsigned int)TimeFields.Minute,
              (unsigned int)TimeFields.Hour,
              0xFu,
              v48,
              a2,
              v8[24],
              v7,
              v18,
              v19);
          }
          v22 = 536871168;
        }
        else
        {
          v23 = *(unsigned __int8 **)(a2 + 24);
          v24 = (const char *)&qword_1C00622D0;
          v51 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
          v25 = (const char *)&qword_1C00622D0;
          v57 = 0LL;
          v8[23] = *v23;
          RtlTimeToTimeFields(&v51, &v57);
          v20 = (char *)(v7 + 8);
          v26 = *(_QWORD *)(v7 + 8);
          if ( (v26 & 0x200000000000LL) != 0 )
          {
            v24 = *(const char **)(v7 + 608);
            if ( (v26 & 0x400000000000LL) != 0 )
            {
              v25 = *(const char **)(v7 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qDqssdddd(
              WPP_GLOBAL_Control->AutoLogContext,
              (unsigned int)v57.Minute,
              (unsigned int)v57.Hour,
              0xEu,
              v48,
              a2,
              v8[23],
              v7,
              v24,
              v25);
          }
          v22 = 536870913;
        }
      }
      else
      {
        v27 = *(unsigned __int8 **)(a2 + 24);
        v28 = (const char *)&qword_1C00622D0;
        v52 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
        v29 = (const char *)&qword_1C00622D0;
        v58 = 0LL;
        v8[25] = *v27;
        RtlTimeToTimeFields(&v52, &v58);
        v20 = (char *)(v7 + 8);
        v30 = *(_QWORD *)(v7 + 8);
        if ( (v30 & 0x200000000000LL) != 0 )
        {
          v28 = *(const char **)(v7 + 608);
          if ( (v30 & 0x400000000000LL) != 0 )
          {
            v29 = *(const char **)(v7 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qDqssdddd(
            WPP_GLOBAL_Control->AutoLogContext,
            (unsigned int)v58.Minute,
            (unsigned int)v58.Hour,
            0xDu,
            v48,
            a2,
            v8[25],
            v7,
            v28,
            v29);
        }
        v22 = 536870924;
      }
    }
    else
    {
      v53 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
      v31 = (const char *)&qword_1C00622D0;
      v22 = 0x20000000;
      v32 = (const char *)&qword_1C00622D0;
      v59 = 0LL;
      RtlTimeToTimeFields(&v53, &v59);
      v20 = (char *)(v7 + 8);
      v33 = *(_QWORD *)(v7 + 8);
      if ( (v33 & 0x200000000000LL) != 0 )
      {
        v31 = *(const char **)(v7 + 608);
        if ( (v33 & 0x400000000000LL) != 0 )
        {
          v32 = *(const char **)(v7 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)v59.Minute,
          (unsigned int)v59.Hour,
          0x10u,
          v48,
          a2,
          v7,
          v31,
          v32);
      }
    }
  }
  else
  {
    v34 = (const char *)&qword_1C00622D0;
    v55 = *(_DWORD **)(a2 + 24);
    v35 = (const char *)&qword_1C00622D0;
    v54 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v60 = 0LL;
    v49 = *v8 != *v55 ? 0x20000002 : 0;
    RtlTimeToTimeFields(&v54, &v60);
    v20 = (char *)(v7 + 8);
    v37 = *(_QWORD *)(v7 + 8);
    if ( (v37 & 0x200000000000LL) != 0 )
    {
      v34 = *(const char **)(v7 + 608);
      if ( (v37 & 0x400000000000LL) != 0 )
      {
        v35 = *(const char **)(v7 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDDqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)v60.Minute,
        (unsigned int)v60.Hour,
        v36,
        v48,
        a2,
        *v55,
        *v8,
        v7,
        v34,
        v35);
    }
    v22 = v49;
  }
  v38 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalLock);
  if ( *v20 < 0 || (*(_DWORD *)(v7 + 192) & 0x8000000) != 0 )
  {
    KeReleaseSpinLock(&AcpiThermalLock, v38);
    *(_QWORD *)(a2 + 56) = 0LL;
    v4 = -1073741810;
    *(_DWORD *)(a2 + 48) = -1073741810;
    goto LABEL_3;
  }
  if ( *(_DWORD *)(v6 + 24) == 2703488 )
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)ACPIThermalCancelRequest);
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
      {
        KeReleaseSpinLock(&AcpiThermalLock, v38);
        v4 = -1073741536;
LABEL_60:
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = v4;
        goto LABEL_3;
      }
    }
  }
  v39 = *(_QWORD *)(a2 + 184);
  v40 = (_QWORD *)(a2 + 168);
  v4 = 259;
  *(_BYTE *)(v39 + 3) |= 1u;
  v41 = (_QWORD *)qword_1C006EA68;
  if ( *(__int64 **)qword_1C006EA68 != &AcpiThermalList )
  {
    __fastfail(3u);
  }
  *v40 = &AcpiThermalList;
  v40[1] = v41;
  *v41 = v40;
  qword_1C006EA68 = (__int64)v40;
  KeReleaseSpinLock(&AcpiThermalLock, v38);
  ACPIThermalLoopEx(v7, v22, 0);
  return v4;
}
