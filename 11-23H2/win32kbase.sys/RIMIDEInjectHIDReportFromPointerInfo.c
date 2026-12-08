/*
 * XREFs of RIMIDEInjectHIDReportFromPointerInfo
 * Callers:
 *     NtUserInjectPointerInput
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMIDEFillContactUsageValues
 *     RIMIDEGetTimeStampDelta
 *     RIMIDEInjectDeviceInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDEInjectHIDReportFromPointerInfo(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  int v5; // esi
  char *v6; // r15
  int v7; // r8d
  unsigned __int64 v8; // rdx
  unsigned int v9; // ecx
  NSInstrumentation::CLeakTrackingAllocator *v10; // r14
  __int64 v11; // rdx
  int v12; // eax
  SIZE_T v13; // rdi
  __int64 Pool2; // rdi
  _QWORD *v15; // rax
  ULONG v16; // edx
  POOL_FLAGS v17; // r10
  char v18; // r11
  char v19; // r15
  char v20; // dl
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int64 v32; // rax
  char v33; // dl
  unsigned int v34; // r10d
  unsigned int v35; // r11d
  unsigned int v36; // r9d
  struct tagINPUT_INJECTION_VALUE *v37; // rdx
  __int16 v38; // r8
  unsigned int v39; // r14d
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // r11d
  __int64 v44; // rcx
  unsigned int v45; // r9d
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int64 v52; // rcx
  char v53; // dl
  char v54; // dl
  char v55; // dl
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  unsigned int v62; // r9d
  __int64 v63; // rcx
  unsigned int v64; // eax
  char v65; // dl
  char v66; // dl
  char v67; // dl
  char v68; // dl
  char v69; // dl
  __int64 v71; // [rsp+48h] [rbp-C0h]
  unsigned int v72[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v73; // [rsp+60h] [rbp-A8h]
  ULONG Tag[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct tagINPUT_INJECTION_VALUE *v75; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v76[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v77; // [rsp+88h] [rbp-80h] BYREF
  __int64 v78; // [rsp+90h] [rbp-78h] BYREF
  _OWORD v79[6]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v80[6]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i BackTrace[10]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v82[9]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v83; // [rsp+288h] [rbp+180h]
  unsigned int v86; // [rsp+2F8h] [rbp+1F0h] BYREF
  unsigned int v87; // [rsp+300h] [rbp+1F8h]

  v86 = a3;
  v3 = a3;
  v75 = 0LL;
  v72[0] = 0;
  v5 = 0;
  v87 = 0;
  v6 = 0LL;
  if ( a3 )
  {
    if ( a3 <= 0x100 )
    {
      goto LABEL_6;
    }
    v7 = 1593;
  }
  else
  {
    v7 = 1592;
  }
  v72[1] = 0x20000;
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v7);
LABEL_6:
  if ( !(unsigned int)BuildValueDeviceUsages(*(_DWORD *)a2, &v75, v72) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v69 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v69 = 0;
    }
    if ( v69 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v69,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x2Du,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
    }
    goto LABEL_149;
  }
  v8 = v3 * v72[0];
  v73 = v8;
  if ( v8 > 0xFFFFFFFF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v68 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v68 = 0;
    }
    if ( v68 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v68,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x24u,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
        v3);
    }
LABEL_149:
    v5 = -1073741811;
    goto LABEL_150;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    v9 = v72[0] - 2;
LABEL_12:
    v72[1] = v9;
    goto LABEL_14;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    v9 = v72[0] - 1;
    goto LABEL_12;
  }
  v72[1] = v72[0];
LABEL_14:
  v10 = gpLeakTrackingAllocator;
  Tag[0] = 1785620818;
  v77 = 260LL;
  v11 = 3LL * (unsigned int)v8;
  v12 = *(_DWORD *)gpLeakTrackingAllocator;
  v13 = 4 * v11;
  v78 = 4 * v11;
  switch ( v12 )
  {
    case 0:
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 4 * v11, 'jniR');
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v10 + 14, 1uLL);
      }
      goto LABEL_34;
    case 1:
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6A6E6952u)
        && v13 + 16 >= v13 )
      {
        v15 = ExAllocatePool2((POOL_FLAGS)(v77 & 0xFFFFFFFFFFFFFFFDuLL), v13 + 16, Tag[0]);
        Pool2 = (__int64)v15;
        if ( !v15
          || (_InterlockedAdd64((volatile signed __int64 *)v10 + 14, 1uLL),
              *v15 = 1785620818LL,
              Pool2 = (__int64)(v15 + 2),
              v15 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v10 + 1),
            0x6A6E6952uLL);
        }
LABEL_34:
        v6 = (char *)Pool2;
        if ( Pool2 )
        {
          goto LABEL_47;
        }
        goto LABEL_40;
      }
      break;
    case 2:
      v76[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1785620818, v76) )
      {
        v76[0] = (unsigned __int64)&v77;
        v76[1] = (unsigned __int64)Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v10,
                           (__int64)v76,
                           (SIZE_T *)&v78);
        goto LABEL_34;
      }
      v19 = v18;
      if ( v13 < 0x1000 || (v13 & 0xFFF) != 0 )
      {
        v13 += 16LL;
        v19 = 1;
        v78 = v13;
      }
      Pool2 = (__int64)ExAllocatePool2(v17, v13, v16);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v10 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v19 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v10,
                 (unsigned __int64 *)Pool2,
                 v76[0],
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_34;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v10,
                    Pool2,
                    v76[0],
                    BackTrace) )
        {
          v6 = (char *)Pool2;
          goto LABEL_47;
        }
        _InterlockedAdd64((volatile signed __int64 *)v10 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
      break;
  }
  v6 = 0LL;
  Pool2 = 0LL;
LABEL_40:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v20 = 0;
  }
  v5 = -1073741801;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      2u,
      1u,
      0x25u,
      (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
      -1073741801);
  }
LABEL_47:
  if ( v72[0] > 0xC )
  {
    v72[0] = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1631);
  }
  if ( v5 < 0 )
  {
    goto LABEL_150;
  }
  v21 = v86;
  v22 = 0;
  v72[0] = 0;
  if ( v86 )
  {
    while ( 1 )
    {
      if ( v5 < 0 )
      {
        goto LABEL_150;
      }
      v23 = 152LL * v22;
      v24 = *(_OWORD *)(v23 + a2 + 16);
      v82[0] = *(_OWORD *)(v23 + a2);
      v25 = *(_OWORD *)(v23 + a2 + 32);
      v82[1] = v24;
      v26 = *(_OWORD *)(v23 + a2 + 48);
      v82[2] = v25;
      v27 = *(_OWORD *)(v23 + a2 + 64);
      v82[3] = v26;
      v28 = *(_OWORD *)(v23 + a2 + 80);
      v82[4] = v27;
      v29 = *(_OWORD *)(v23 + a2 + 96);
      v82[5] = v28;
      v30 = *(_OWORD *)(v23 + a2 + 112);
      v82[6] = v29;
      v31 = *(_OWORD *)(v23 + a2 + 128);
      v32 = *(_QWORD *)(v23 + a2 + 144);
      v82[7] = v30;
      v82[8] = v31;
      v83 = v32;
      if ( (unsigned int)RIMIDEFillContactUsageValues(v75, v72[1], (int *)v82) )
      {
        v35 = v72[1];
        v36 = 0;
        if ( v72[1] )
        {
          v37 = v75;
          v38 = v72[0];
          v34 = v87;
          v39 = v73;
          do
          {
            if ( v34 >= v39 )
            {
              break;
            }
            ++v36;
            v40 = v34++;
            v41 = 3 * v40;
            *(_QWORD *)(Pool2 + 4 * v41) = *(_QWORD *)&v37->page;
            *(_DWORD *)(Pool2 + 4 * v41 + 8) = *(_DWORD *)&v37->index;
            *(_WORD *)(Pool2 + 4 * v41 + 8) = v38 + 1;
            v37->value = 0;
            ++v37;
          }
          while ( v36 < v35 );
          v87 = v34;
          goto LABEL_62;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v33 = 0;
        }
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            2u,
            1u,
            0x26u,
            (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
        }
        v5 = -1073741811;
      }
      v34 = v87;
LABEL_62:
      v21 = v86;
      v22 = v72[0] + 1;
      v72[0] = v22;
      if ( v22 >= v86 )
      {
        v87 = v34;
        if ( v5 < 0 )
        {
          goto LABEL_150;
        }
        goto LABEL_71;
      }
    }
  }
  v34 = v87;
LABEL_71:
  v42 = a2;
  if ( *(_DWORD *)a2 != 2 )
  {
    goto LABEL_103;
  }
  v43 = v73;
  if ( v34 + 1 > (unsigned int)v73 )
  {
    v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v55,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x27u,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
    }
    v42 = a2;
    v5 = -1073741811;
LABEL_103:
    v45 = v87;
    goto LABEL_104;
  }
  v87 = v34 + 1;
  v44 = 3LL * v34;
  *(_DWORD *)(Pool2 + 4 * v44 + 4) = v21;
  *(_DWORD *)(Pool2 + 4 * v44) = 5505037;
  v45 = v34 + 1;
  *(_WORD *)(Pool2 + 4 * v44 + 8) = 0;
  if ( v34 + 2 > v43 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v54 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v54 = 0;
    }
    if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v54,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x29u,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
      v45 = v87;
    }
    v87 = v45;
    goto LABEL_84;
  }
  v46 = *(_OWORD *)(a2 + 8);
  v47 = *(_OWORD *)(a2 + 24);
  v86 = 0;
  v79[0] = v46;
  v48 = *(_OWORD *)(a2 + 40);
  v79[1] = v47;
  v49 = *(_OWORD *)(a2 + 56);
  v79[2] = v48;
  v50 = *(_OWORD *)(a2 + 72);
  v79[3] = v49;
  v51 = *(_OWORD *)(a2 + 88);
  v79[4] = v50;
  v79[5] = v51;
  if ( !(unsigned int)RIMIDEGetTimeStampDelta(a1, (__int64)v79, &v86) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v53 = 0;
    }
    if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x28u,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
    }
    v45 = v87;
LABEL_84:
    v5 = -1073741811;
    goto LABEL_85;
  }
  v45 = v87;
  v52 = 3LL * v87;
  *(_DWORD *)(Pool2 + 4 * v52 + 4) = v86;
  LODWORD(v73) = v45 + 1;
  *(_DWORD *)(Pool2 + 4 * v52) = 5636109;
  *(_WORD *)(Pool2 + 4 * v52 + 8) = 0;
LABEL_85:
  v42 = a2;
LABEL_104:
  if ( *(_DWORD *)v42 != 3 )
  {
    goto LABEL_116;
  }
  if ( v45 + 1 <= (unsigned int)v73 )
  {
    v56 = *(_OWORD *)(v42 + 8);
    v57 = *(_OWORD *)(v42 + 24);
    v86 = 0;
    v80[0] = v56;
    v58 = *(_OWORD *)(v42 + 40);
    v80[1] = v57;
    v59 = *(_OWORD *)(v42 + 56);
    v80[2] = v58;
    v60 = *(_OWORD *)(v42 + 72);
    v80[3] = v59;
    v61 = *(_OWORD *)(v42 + 88);
    v80[4] = v60;
    v80[5] = v61;
    if ( (unsigned int)RIMIDEGetTimeStampDelta(a1, (__int64)v80, &v86) )
    {
      v62 = v87;
      v63 = 3LL * v87;
      *(_DWORD *)(Pool2 + 4 * v63 + 4) = v86;
      v64 = v62 + 1;
      *(_DWORD *)(Pool2 + 4 * v63) = 5636109;
      *(_WORD *)(Pool2 + 4 * v63 + 8) = 0;
LABEL_117:
      if ( v5 >= 0 )
      {
        v5 = RIMIDEInjectDeviceInput(a1, Pool2, v64, 5u);
        if ( v5 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v66 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v66 = 0;
          }
          if ( v66 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v71) = v5;
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v66,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              2u,
              1u,
              0x2Cu,
              (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
              v71);
          }
        }
      }
      goto LABEL_150;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v65 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v65 = 0;
    }
    if ( v65 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v65,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x2Au,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
    }
    v5 = -1073741811;
LABEL_116:
    v64 = v73;
    goto LABEL_117;
  }
  v67 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v67 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v67,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      2u,
      1u,
      0x2Bu,
      (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
  }
  v5 = -1073741811;
LABEL_150:
  if ( v75 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v75);
  }
  if ( v6 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
  }
  return (unsigned int)v5;
}
