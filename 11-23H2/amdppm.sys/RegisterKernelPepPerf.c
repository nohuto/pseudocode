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
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RegisterKernelPepPerf(__int64 a1)
{
  void (__fastcall *v2)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  char *Pool2; // r15
  int v6; // edi
  BOOL v7; // r13d
  int PerfDomain; // eax
  _BYTE *v9; // r14
  char *v10; // r12
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  USHORT v14; // r9
  int v15; // r12d
  _QWORD *inited; // rax
  int v17; // ecx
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
  int v28; // r10d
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
  __int64 v40; // r10
  int v42; // [rsp+30h] [rbp-48h]
  __int64 v43; // [rsp+38h] [rbp-40h] BYREF
  __int64 v44; // [rsp+40h] [rbp-38h]
  _OWORD v45[3]; // [rsp+48h] [rbp-30h] BYREF
  int v47; // [rsp+C8h] [rbp+50h] BYREF
  int v48; // [rsp+D0h] [rbp+58h]
  int v49; // [rsp+D8h] [rbp+60h]

  v43 = 0LL;
  v2 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v47 = 0;
  memset(v45, 0, 32);
  v2(WdfDriverGlobals, qword_1C00124D8, 0LL);
  v3 = *(_QWORD *)(a1 + 1192);
  v4 = 0LL;
  Pool2 = 0LL;
  v44 = v3;
  v42 = *(_DWORD *)(v3 + 20);
  if ( v42 )
  {
    v48 = *(_DWORD *)(v3 + 52);
    v7 = v48 != -1;
    PerfDomain = GetPerfDomain(a1, (__int64)v45, &v47);
    v9 = *(_BYTE **)(a1 + 560);
    v49 = PerfDomain;
    if ( !v9 || !v9[48] )
    {
      v9 = 0LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(72 * PerfDomain), (ULONG)1919119952);
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    ResetEnumerationContext((__int64 *)v45);
    v10 = Pool2 + 40;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v45, &v43) )
    {
      v11 = v43;
      *((_QWORD *)v10 + 1) = *(_QWORD *)(v43 + 1120);
      *(_QWORD *)v10 = *(_QWORD *)(v11 + 1192);
      v6 = PepNotifyPerfConstraints(v11, (_DWORD *)v10 + 6, (_DWORD *)v10 + 4);
      if ( v6 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_66;
        }
        v14 = 47;
        goto LABEL_19;
      }
      v12 = *((_DWORD *)v10 + 6);
      v13 = *(_DWORD *)(v3 + 8);
      if ( v12 > v13 || v12 < *(_DWORD *)(v3 + 16) )
      {
        v6 = -1073741811;
        goto LABEL_66;
      }
      *((_DWORD *)v10 + 7) = 100 * v12 / v13;
      v10 += 72;
    }
    v15 = v49;
    inited = AllocateAndInitKernelPerfStatesRegistration(a1, v49, v7 + 1);
    v4 = inited;
    if ( inited )
    {
      v17 = v47;
      *((_WORD *)inited + 2) = v47;
      if ( *(_BYTE *)(v3 + 37) )
      {
        inited[56] = PepPerfStateControlHandler;
        inited[55] = PepPerfStateSelectionHandler;
        if ( (*(_DWORD *)(a1 + 280) & 0x400000) != 0 && (v17 == 254 || v15 == 1) && v9 && v9[58] )
        {
          *((_BYTE *)inited + 11) = 1;
          v18 = !_bittest64((const signed __int64 *)(a1 + 280), 0x22u) || !v9[57];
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
      v6 = ((__int64 (__fastcall *)(_QWORD *))qword_1C00127C8)(v4);
      if ( v6 >= 0 )
      {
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
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 48;
LABEL_19:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          v14,
          (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids,
          v6);
      }
    }
    else
    {
LABEL_9:
      v6 = -1073741670;
    }
  }
  else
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
  }
LABEL_66:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1C00124D8);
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
