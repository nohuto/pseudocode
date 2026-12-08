/*
 * XREFs of RegisterKernelPepPerf
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AllocateAndInitKernelPerfStatesRegistration
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     InitCommonPerfStateContext
 *     PepNotifyPerfConstraints
 *     PepTranslateLimitReason
 *     ResetEnumerationContext
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelPepPerf(__int64 a1)
{
  __int64 v1; // rdi
  void (__fastcall *v2)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  char *Pool2; // r15
  int v6; // edi
  BOOL v7; // r13d
  int PerfDomain; // eax
  _BYTE *v9; // r14
  int v10; // r12d
  char *v11; // r12
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  _QWORD *inited; // rax
  int v16; // ecx
  USHORT v17; // r9
  bool v18; // al
  bool v19; // al
  int v20; // ecx
  int v21; // eax
  int v22; // edx
  int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // r12
  _QWORD *v26; // r14
  char *v27; // rdi
  int v28; // r11d
  int v29; // esi
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  int v33; // ecx
  void *v34; // rax
  bool v35; // zf
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // ecx
  void *v39; // rax
  __int64 v40; // r11
  int v42; // [rsp+30h] [rbp-48h]
  __int64 v43; // [rsp+38h] [rbp-40h] BYREF
  __int64 v44; // [rsp+40h] [rbp-38h]
  _OWORD v45[3]; // [rsp+48h] [rbp-30h] BYREF
  int v47; // [rsp+C8h] [rbp+50h] BYREF
  int v48; // [rsp+D0h] [rbp+58h]
  int v49; // [rsp+D8h] [rbp+60h]

  v1 = a1;
  v43 = 0LL;
  v2 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v47 = 0;
  memset(v45, 0, 32);
  v2(WdfDriverGlobals, qword_1C001F018, 0LL);
  v3 = *(_QWORD *)(v1 + 1192);
  v4 = 0LL;
  Pool2 = 0LL;
  v44 = v3;
  v42 = *(_DWORD *)(v3 + 20);
  if ( !v42 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x2Eu,
        (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids);
    }
    v6 = -1073741823;
    goto LABEL_67;
  }
  v48 = *(_DWORD *)(v3 + 52);
  v7 = v48 != -1;
  PerfDomain = GetPerfDomain(v1, (__int64)v45, &v47);
  v9 = *(_BYTE **)(v1 + 560);
  v10 = PerfDomain;
  v49 = PerfDomain;
  if ( !v9 || !v9[48] )
  {
    v9 = 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(72 * PerfDomain), (ULONG)1919119952);
  if ( !Pool2 )
  {
LABEL_9:
    v6 = -1073741670;
    goto LABEL_67;
  }
  ResetEnumerationContext((__int64 *)v45);
  if ( (unsigned int)EnumerateNextDevice((__int64 *)v45, &v43) )
  {
LABEL_17:
    inited = AllocateAndInitKernelPerfStatesRegistration(v1, v10, v7 + 1);
    v4 = inited;
    if ( !inited )
    {
      goto LABEL_9;
    }
    v16 = v47;
    *((_WORD *)inited + 2) = v47;
    if ( *(_BYTE *)(v3 + 37) )
    {
      inited[56] = PepPerfStateControlHandler;
      inited[55] = PepPerfStateSelectionHandler;
      if ( (*(_DWORD *)(v1 + 280) & 0x400000) != 0 && (v16 == 254 || v10 == 1) && v9 && v9[58] )
      {
        *((_BYTE *)inited + 11) = 1;
        v18 = !_bittest64((const signed __int64 *)(v1 + 280), 0x22u) || !v9[57];
        *((_BYTE *)v4 + 12) = v18;
        *((_DWORD *)v4 + 12) = 1000;
      }
    }
    else
    {
      inited[56] = PepPerfControlHandler;
      inited[55] = PepPerfSelectionHandler;
      inited[47] = PepSetTimeWindow;
    }
    *((_BYTE *)v4 + 6) = 0;
    v19 = v9 && v9[59];
    *((_BYTE *)v4 + 7) = v19;
    *((_DWORD *)v4 + 5) = v42;
    *((_DWORD *)v4 + 6) = *(_DWORD *)(v3 + 24);
    v20 = *(_DWORD *)(v3 + 28);
    *((_DWORD *)v4 + 7) = v20;
    v21 = v20;
    v22 = *(_DWORD *)(v3 + 32);
    if ( !v20 )
    {
      v21 = 1;
    }
    *((_DWORD *)v4 + 7) = v21;
    v23 = v22;
    if ( !v22 )
    {
      v23 = 1;
    }
    *((_DWORD *)v4 + 8) = v23;
    v4[7] = *(unsigned int *)(v3 + 16);
    v4[8] = *(unsigned int *)(v3 + 8);
    if ( *(_BYTE *)(v3 + 37) )
    {
      v24 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 4LL);
    }
    else
    {
      v24 = (unsigned int)(*(_DWORD *)(v3 + 4) * v42 + (*(_DWORD *)(v3 + 8) >> 1)) / *(_DWORD *)(v3 + 8);
    }
    *((_DWORD *)v4 + 11) = v24;
    if ( *(_BYTE *)(v3 + 36) )
    {
      *((_BYTE *)v4 + 9) = 1;
    }
    *((_BYTE *)v4 + 52) = *(_BYTE *)v3;
    if ( *(_BYTE *)v3 == 1 )
    {
      v4[51] = AcpiCStateIdleCancel;
    }
    v25 = v4[69];
    v26 = (_QWORD *)v4[70];
    v27 = Pool2;
    ResetEnumerationContext((__int64 *)v45);
    if ( !(unsigned int)EnumerateNextDevice((__int64 *)v45, &v43) )
    {
      v29 = v48;
      do
      {
        v30 = PepTranslateLimitReason(*((_DWORD *)v27 + 14));
        InitCommonPerfStateContext(v43, (__int64 *)v27, v25, *((_DWORD *)v27 + 17), v30);
        *(_QWORD *)(a1 + 216) = v27;
        *v26++ = v27;
        if ( v29 != -1 )
        {
          *v26++ = v27;
        }
        v25 += 32LL;
        v27 += 72;
      }
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v45, &v43) );
      v3 = v44;
      v28 = 1;
    }
    v31 = *(unsigned int *)(v3 + 48);
    v32 = v4[68];
    *(_QWORD *)(v32 + 8) = 100LL;
    *(_BYTE *)(v32 + 16) = v28 & *(_BYTE *)(v3 + 8 * v31 + 56);
    v33 = *(_DWORD *)(v3 + 8 * v31 + 56) & 6;
    *(_BYTE *)(v32 + 17) = v33 == 2;
    *(_BYTE *)(v32 + 18) = v28 & (*(_DWORD *)(v3 + 8 * v31 + 56) >> 7);
    v34 = PepInstantaneousFrequencyRead;
    if ( v33 == 2 )
    {
      v34 = PepDifferentialFrequencyRead;
    }
    v35 = v48 == -1;
    *(_QWORD *)v32 = v34;
    *((_DWORD *)v4 + 9) = v28;
    if ( !v35 )
    {
      v36 = *(unsigned int *)(v3 + 52);
      v37 = v4[68];
      *(_DWORD *)(v37 + 32) = 100;
      *(_DWORD *)(v37 + 36) = v28;
      *(_BYTE *)(v37 + 40) = v28 & *(_BYTE *)(v3 + 8 * v36 + 56);
      v38 = *(_DWORD *)(v3 + 8 * v36 + 56) & 6;
      *(_BYTE *)(v37 + 41) = v38 == 2;
      *(_BYTE *)(v37 + 42) = v28 & (*(_DWORD *)(v3 + 8 * v36 + 56) >> 7);
      v39 = PepInstantaneousPerfRead;
      if ( v38 == 2 )
      {
        v39 = PepDifferentialPerfRead;
      }
      *(_QWORD *)(v37 + 24) = v39;
      *((_DWORD *)v4 + 9) += v28;
    }
    *((_BYTE *)v4 + 15) = v28;
    v6 = ((__int64 (__fastcall *)(_QWORD *))qword_1C001F308)(v4);
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_67;
      }
      v17 = 48;
LABEL_23:
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        v17,
        (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids,
        v6);
      goto LABEL_67;
    }
    ResetEnumerationContext((__int64 *)v45);
    if ( !(unsigned int)EnumerateNextDevice((__int64 *)v45, &v43) )
    {
      Pool2 = 0LL;
      do
      {
        *(_QWORD *)(v43 + 1200) = v40;
      }
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v45, &v43) );
    }
  }
  else
  {
    v11 = Pool2 + 40;
    while ( 1 )
    {
      v12 = v43;
      *((_QWORD *)v11 + 1) = *(_QWORD *)(v43 + 1120);
      *(_QWORD *)v11 = *(_QWORD *)(v12 + 1192);
      v6 = PepNotifyPerfConstraints(v12, (_DWORD *)v11 + 6, (_DWORD *)v11 + 4);
      if ( v6 < 0 )
      {
        break;
      }
      v13 = *((_DWORD *)v11 + 6);
      v14 = *(_DWORD *)(v3 + 8);
      if ( v13 > v14 || v13 < *(_DWORD *)(v3 + 16) )
      {
        v6 = -1073741811;
        goto LABEL_67;
      }
      *((_DWORD *)v11 + 7) = 100 * v13 / v14;
      v11 += 72;
      if ( (unsigned int)EnumerateNextDevice((__int64 *)v45, &v43) )
      {
        v1 = a1;
        v10 = v49;
        goto LABEL_17;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 47;
      goto LABEL_23;
    }
  }
LABEL_67:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1C001F018);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
  return (unsigned int)v6;
}
