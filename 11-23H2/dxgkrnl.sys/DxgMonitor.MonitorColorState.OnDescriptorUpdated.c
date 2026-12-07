/*
 * XREFs of ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ?_RetrieveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     ?_SetColorPrimariesToBT709@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToSDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_UpdateHDRParamsIfRequired@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N0@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall_nop
 *     Feature_DolbyVision_Default_On__private_ReportDeviceUsage
 *     Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledDeviceUsage
 *     memset
 */

void __fastcall DxgMonitor::MonitorColorState::OnDescriptorUpdated(
        DxgMonitor::MonitorColorState *this,
        const struct DxgMonitor::IMonitorDescriptor *a2)
{
  __int128 *v4; // rsi
  _QWORD *v5; // r15
  char v6; // r13
  char v7; // bl
  int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // eax
  int *v11; // r12
  int v12; // eax
  __int64 v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // bl
  __m128i v20; // xmm11
  __m128i v21; // xmm6
  __m128i v22; // xmm10
  __int128 v23; // xmm13
  bool v24; // zf
  int v25; // r14d
  double v26; // xmm0_8
  double v27; // xmm1_8
  int v28; // eax
  double v29; // xmm0_8
  int v30; // eax
  double v31; // xmm0_8
  int v32; // eax
  double v33; // xmm1_8
  int v34; // eax
  double v35; // xmm0_8
  int v36; // eax
  double v37; // xmm0_8
  int v38; // ecx
  double v39; // xmm0_8
  __int64 v40; // rax
  __int64 v41; // rax
  double v42; // xmm0_8
  double v43; // xmm1_8
  int v44; // eax
  double v45; // xmm0_8
  int v46; // eax
  double v47; // xmm0_8
  int v48; // eax
  double v49; // xmm1_8
  int v50; // eax
  double v51; // xmm0_8
  int v52; // eax
  double v53; // xmm1_8
  int v54; // eax
  double v55; // xmm0_8
  unsigned int v56; // eax
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  unsigned int v61; // eax
  int v62; // eax
  DxgMonitor::MonitorColorState *v63; // rcx
  __int64 v64; // [rsp+30h] [rbp-D0h]
  double v65[10]; // [rsp+40h] [rbp-C0h] BYREF
  double v66[4]; // [rsp+90h] [rbp-70h]
  __m128i v67; // [rsp+B0h] [rbp-50h]
  __m128i v68; // [rsp+C0h] [rbp-40h]
  __m128i v69; // [rsp+D0h] [rbp-30h]
  char v70; // [rsp+1A0h] [rbp+A0h]
  int v71; // [rsp+1A8h] [rbp+A8h]

  DxgMonitor::MonitorColorState::_RetrieveHDRParamDriverOverrides(this);
  v4 = (__int128 *)((char *)this + 16);
  v69.m128i_i64[0] = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  v69.m128i_i32[2] = 0;
  v5 = (_QWORD *)((char *)this + 288);
  *((_OWORD *)this + 2) = 0LL;
  v69.m128i_i8[12] = 0;
  v6 = 0;
  *((_OWORD *)this + 3) = 0LL;
  *(__int16 *)((char *)&v69.m128i_i16[6] + 1) = 0;
  v7 = 0;
  v69.m128i_i8[15] = 0;
  *((__m128i *)this + 4) = v69;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  if ( a2 )
  {
    v6 = 1;
    v70 = 1;
    v8 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, char *))(*(_QWORD *)a2 + 128LL))(
           a2,
           (char *)this + 36,
           (char *)this + 16);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogSingleEntry2(3LL, v9, v10);
      v6 = 0;
    }
    v11 = (int *)((char *)this + 44);
    v12 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *))(*(_QWORD *)a2 + 120LL))(
            a2,
            (char *)this + 44);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *v11 <<= 10;
      *((_DWORD *)this + 12) <<= 10;
      *((_DWORD *)this + 13) <<= 10;
      *((_DWORD *)this + 14) <<= 10;
      *((_DWORD *)this + 15) <<= 10;
      *((_DWORD *)this + 16) <<= 10;
      *((_DWORD *)this + 17) <<= 10;
      *((_DWORD *)this + 18) <<= 10;
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogSingleEntry2(3LL, v13, v14);
      v6 = 0;
    }
    *((_BYTE *)this + 76) = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *))(*(_QWORD *)a2 + 176LL))(a2);
    v71 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, char *, char *))(*(_QWORD *)a2 + 160LL))(
            a2,
            (char *)this + 288,
            (char *)this + 292,
            (char *)this + 296);
    if ( v71 >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v16 = WdLogNewEntry5_WdTrace(v15);
      *(_QWORD *)(v16 + 24) = v71;
      *(_QWORD *)(v16 + 32) = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      v7 = 0;
      v70 = 0;
    }
    memset(v65, 0, sizeof(v65));
    v17 = *(_QWORD *)a2;
    *(_OWORD *)v66 = 0LL;
    if ( (*(int (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, double *))(v17 + 168))(a2, v65) >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v18 + 64LL))(v18) || !LOBYTE(v65[9]) )
      {
        v40 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v40 + 64LL))(v40)
          || (v41 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this),
              (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v41 + 72LL))(v41)) )
        {
          v42 = v65[1] * 10000.0;
          v43 = v65[3] * 1048576.0;
          *((_BYTE *)this + 340) = LOBYTE(v65[0]) != 0;
          v44 = (int)v42;
          *((_DWORD *)this + 92) = 327680;
          *((_DWORD *)this + 93) = 345088;
          v45 = v65[2] * 10000.0;
          *((_DWORD *)this + 94) = v44;
          v46 = (int)v45;
          v47 = v65[4] * 1048576.0;
          *((_DWORD *)this + 95) = v46;
          v48 = (int)(v43 + 0.5);
          v49 = v65[5];
          *((_DWORD *)this + 86) = v48;
          v50 = (int)(v47 + 0.5);
          v51 = v65[6] * 1048576.0;
          *((_DWORD *)this + 87) = v50;
          v52 = (int)(v49 * 1048576.0 + 0.5);
          v53 = v65[7];
          *((_DWORD *)this + 88) = v52;
          v54 = (int)(v51 + 0.5);
          v55 = v65[8];
          *((_DWORD *)this + 89) = v54;
          *((_DWORD *)this + 90) = (int)(v53 * 1048576.0 + 0.5);
          *((_DWORD *)this + 91) = (int)(v55 * 1048576.0 + 0.5);
        }
      }
      else
      {
        Feature_DolbyVision_Default_On__private_ReportDeviceUsage();
        v19 = 1;
        v20 = *((__m128i *)this + 2);
        v21 = *((__m128i *)this + 3);
        v22 = *((__m128i *)this + 4);
        v23 = *v4;
        v67 = v20;
        v68 = v21;
        v69 = v22;
        if ( (unsigned int)Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledDeviceUsage() )
        {
          if ( v65[3] == 0.0 || v65[4] == 0.0 || v65[5] == 0.0 || v65[6] == 0.0 || v65[7] == 0.0 || v65[8] == 0.0 )
          {
            if ( !v6
              || !_mm_cvtsi128_si32(_mm_srli_si128(v20, 12))
              || !_mm_cvtsi128_si32(v21)
              || !_mm_cvtsi128_si32(_mm_srli_si128(v21, 4))
              || !_mm_cvtsi128_si32(_mm_srli_si128(v21, 8))
              || !_mm_cvtsi128_si32(_mm_srli_si128(v21, 12))
              || !_mm_cvtsi128_si32(v22) )
            {
              v19 = 0;
            }
          }
          else
          {
            v67.m128i_i32[3] = (int)(v65[3] * 1048576.0 + 0.5);
            v20 = v67;
            v68.m128i_i32[0] = (int)(v65[4] * 1048576.0 + 0.5);
            v68.m128i_i32[1] = (int)(v65[5] * 1048576.0 + 0.5);
            v68.m128i_i32[2] = (int)(v65[6] * 1048576.0 + 0.5);
            v68.m128i_i32[3] = (int)(v65[7] * 1048576.0 + 0.5);
            v21 = v68;
            v69.m128i_i32[0] = (int)(v65[8] * 1048576.0 + 0.5);
            v22 = v69;
          }
          if ( v66[0] != 0.0 && v66[1] != 0.0 )
          {
            v69.m128i_i32[1] = (int)(v66[0] * 1048576.0 + 0.5);
            v69.m128i_i32[2] = (int)(v66[1] * 1048576.0 + 0.5);
            v22 = v69;
          }
          if ( v65[2] == 0.0 )
          {
            v7 = v70;
          }
          else
          {
            v24 = v19 == 0;
            v7 = v70;
            v25 = (int)(v65[2] * 10000.0);
            if ( !v24 )
            {
              LODWORD(v64) = (int)(v65[1] * 10000.0);
              HIDWORD(v64) = (int)(v65[2] * 10000.0);
              *((_DWORD *)this + 105) = 0;
              *((_DWORD *)this + 100) = 964069926;
              *((_DWORD *)this + 101) = -1686232824;
              *((_DWORD *)this + 102) = 138811898;
              *((_DWORD *)this + 103) = 1076903406;
              *v4 = v23;
              *((_BYTE *)this + 341) = 1;
              *((__m128i *)this + 2) = v20;
              *((_BYTE *)this + 428) = 1;
              *((__m128i *)this + 3) = v21;
              *((_DWORD *)this + 104) = 1000;
              *v5 = v64;
              *((__m128i *)this + 4) = v22;
              *((_DWORD *)this + 106) = 61473790;
              *((_DWORD *)this + 74) = v25;
            }
          }
        }
        else
        {
          v26 = v65[3];
          v27 = v65[5];
          *((_DWORD *)this + 105) = 0;
          *((_BYTE *)this + 341) = 1;
          *((_BYTE *)this + 428) = 1;
          v7 = v70;
          *((_DWORD *)this + 100) = 964069926;
          *((_DWORD *)this + 101) = -1686232824;
          *((_DWORD *)this + 102) = 138811898;
          *((_DWORD *)this + 103) = 1076903406;
          *((_DWORD *)this + 104) = 1000;
          v28 = (int)(v26 * 1048576.0 + 0.5);
          *((_DWORD *)this + 106) = 61473790;
          v29 = v65[4] * 1048576.0;
          *v11 = v28;
          v30 = (int)(v29 + 0.5);
          v31 = v65[6] * 1048576.0;
          *((_DWORD *)this + 12) = v30;
          v32 = (int)(v27 * 1048576.0 + 0.5);
          v33 = v65[7];
          *((_DWORD *)this + 13) = v32;
          v34 = (int)(v31 + 0.5);
          v35 = v65[8] * 1048576.0;
          *((_DWORD *)this + 14) = v34;
          *((_DWORD *)this + 15) = (int)(v33 * 1048576.0 + 0.5);
          v36 = (int)(v35 + 0.5);
          v37 = v65[2] * 10000.0;
          *((_DWORD *)this + 16) = v36;
          v38 = (int)v37;
          v39 = v65[1] * 10000.0;
          *((_DWORD *)this + 73) = v38;
          *((_DWORD *)this + 74) = v38;
          *(_DWORD *)v5 = (int)v39;
        }
      }
    }
  }
  if ( v6 )
  {
    if ( *((_DWORD *)this + 68) <= 3u )
    {
      v57 = *v4;
      *((_DWORD *)this + 68) = 3;
      v58 = *((_OWORD *)this + 2);
      *((_OWORD *)this + 13) = v57;
      v59 = *((_OWORD *)this + 3);
      *((_OWORD *)this + 14) = v58;
      v60 = *((_OWORD *)this + 4);
      *((_OWORD *)this + 15) = v59;
      *((_OWORD *)this + 16) = v60;
    }
  }
  else
  {
    v56 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    WdLogSingleEntry1(3LL, v56);
    if ( !*((_DWORD *)this + 68) )
    {
      DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(this);
    }
  }
  if ( v7 )
  {
    if ( *((_DWORD *)this + 84) <= 4u )
    {
      v62 = *((_DWORD *)this + 74);
      *((_QWORD *)this + 39) = *v5;
      *((_DWORD *)this + 80) = v62;
      *(_QWORD *)((char *)this + 324) = *((_QWORD *)this + 39);
      *((_DWORD *)this + 83) = v62;
      *((_DWORD *)this + 84) = 4;
      DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this);
    }
  }
  else
  {
    v61 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    WdLogSingleEntry1(3LL, v61);
    if ( !*((_DWORD *)this + 84) )
    {
      DxgMonitor::MonitorColorState::_SetLuminanceValuesToSDR(this);
    }
  }
  DxgMonitor::MonitorColorState::_UpdateHDRParamsIfRequired(this);
  DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(this, 0, 0);
  DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v63);
}
