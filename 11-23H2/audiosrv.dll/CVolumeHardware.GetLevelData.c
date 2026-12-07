/*
 * XREFs of ?GetLevelData@CVolumeHardware@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVolumeUnit@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?SetAtGrow@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAX_KAEBVCVolumeUnit@@@Z
 *     ?SetCount@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAA_N_KH@Z
 *     ?SetDB@CVolumeUnit@@QEAAXM@Z
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     ?SetTaperOverallRange@CVolumeUnit@@QEAAXMM@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_q
 *     WPP_SF_qd
 *     WPP_SF_qdg
 *     WPP_SF_qdggg
 *     WPP_SF_qgg
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVolumeHardware::GetLevelData(CVolumeHardware *this)
{
  int v2; // ebx
  _QWORD *v3; // r12
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // r8
  float v7; // xmm8_4
  float v8; // xmm9_4
  float i; // esi
  unsigned int *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  float v13; // xmm7_4
  float v14; // xmm6_4
  unsigned int v15; // esi
  _QWORD *v16; // r14
  CVolumeUnit *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-118h]
  __int64 v20; // [rsp+20h] [rbp-118h]
  int v21; // [rsp+20h] [rbp-118h]
  float v22[6]; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int *v23; // [rsp+58h] [rbp-E0h]
  char *v24; // [rsp+60h] [rbp-D8h]
  char *v25; // [rsp+68h] [rbp-D0h]
  char *v26; // [rsp+70h] [rbp-C8h]
  _BYTE v27[128]; // [rsp+80h] [rbp-B8h] BYREF
  int v28; // [rsp+148h] [rbp+10h] BYREF
  float v29; // [rsp+150h] [rbp+18h] BYREF
  float v30; // [rsp+158h] [rbp+20h] BYREF

  v2 = -2147467259;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
      this);
  }
  v3 = (_QWORD *)((char *)this + 256);
  v25 = (char *)this + 256;
  if ( !*((_QWORD *)this + 32) )
  {
    goto LABEL_25;
  }
  v4 = *((_DWORD *)this + 71);
  v23 = (unsigned int *)((char *)this + 116);
  *((_DWORD *)this + 29) = v4;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v21 = v4;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
      this,
      v21);
  }
  v24 = (char *)this + 80;
  v26 = (char *)this + 80;
  ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetCount((__int64)this + 80, 0LL);
  if ( !*v3 )
  {
LABEL_25:
    v2 = -2147418113;
LABEL_26:
    AudSrvTraceLoggingErrorHelper("CVolumeHardware::GetLevelData", 1307, v2);
    return (unsigned int)v2;
  }
  v7 = FLOAT_1000_0;
  v8 = FLOAT_N1000_0;
  for ( i = 0.0; ; ++LODWORD(i) )
  {
    v22[1] = i;
    v10 = v23;
    if ( LODWORD(i) >= *v23 )
    {
      break;
    }
    CVolumeUnit::CVolumeUnit((CVolumeUnit *)v27, v5);
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float *, float *, int *))(*(_QWORD *)*v3 + 32LL))(
           *v3,
           0LL,
           &v30,
           &v29,
           &v28);
    if ( v2 < 0 )
    {
      goto LABEL_26;
    }
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      *(float *)&v19 = i;
      WPP_SF_qdggg(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, v12, this, v19, v30, v29, v28);
    }
    v13 = v29;
    v14 = v30;
    CVolumeUnit::SetDBRange((__int64)v27, v11, v30, v29, v28, *(__int64 *)&DOUBLE_1_75);
    v7 = fminf(v14, v7);
    v22[3] = v7;
    v8 = fmaxf(v13, v8);
    v22[4] = v8;
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float *))(*(_QWORD *)*v3 + 40LL))(*v3, LODWORD(i), v22);
    if ( v2 < 0 )
    {
      goto LABEL_26;
    }
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      *(float *)&v20 = i;
      WPP_SF_qdg(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
        this,
        v20,
        v22[0]);
    }
    CVolumeUnit::SetDB((CVolumeUnit *)v27, v22[0]);
    v2 = 0;
    ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetAtGrow(
      (_QWORD *)this + 10,
      LODWORD(i),
      (__int64)v27);
  }
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qgg(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, v6, this, v7, v8);
    v10 = v23;
  }
  v15 = 0;
  v16 = v26;
  while ( v15 < *v10 )
  {
    v17 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](v16, v15);
    CVolumeUnit::SetTaperOverallRange(v17, v7, v8);
    ++v15;
    v10 = v23;
  }
  CVolumeControlBase::RecalcMasterFromChannelLevels(this);
  if ( v2 < 0 )
  {
    goto LABEL_26;
  }
  return (unsigned int)v2;
}
