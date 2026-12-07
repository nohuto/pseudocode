/*
 * XREFs of ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 * Callers:
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 *     ?SetAllChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevel@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetWiper@CVolumeUnit@@QEAAMXZ
 *     pow
 *     WPP_SF_qd
 *     WPP_SF_qdg
 */

void __fastcall CVolumeControlBase::RecalcMasterFromChannelLevels(CVolumeControlBase *this)
{
  __int64 v2; // rax
  double v3; // xmm0_8
  unsigned int v4; // esi
  CAudioSessionManager *v5; // rbx
  float i; // xmm6_4
  float v7; // xmm1_4
  CVolumeUnit *v8; // rax
  double Wiper; // xmm1_8
  __int64 v10; // rax
  double v11; // xmm0_8
  __int64 v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v13 = *((_DWORD *)this + 29);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
      this,
      v13);
  }
  v2 = ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, 0LL);
  v3 = pow(10.0, *(float *)(v2 + 4) / 20.0);
  v4 = 0;
  *((_DWORD *)this + 28) = 0;
  v5 = WPP_GLOBAL_Control;
  for ( i = v3; v4 < *((_DWORD *)this + 29); ++v4 )
  {
    if ( v5 != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v5 + 7) & 0x10000) != 0
      && *((_BYTE *)v5 + 25) >= 4u )
    {
      v8 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                            (_QWORD *)this + 10,
                            v4);
      Wiper = CVolumeUnit::GetWiper(v8);
      LODWORD(v12) = v4;
      WPP_SF_qdg(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
        this,
        v12,
        Wiper);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (unsigned __int64)v4 >= *((_QWORD *)this + 11) )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    v7 = pow(10.0, *(float *)(((unsigned __int64)v4 << 6) + *((_QWORD *)this + 10) + 4) / 20.0);
    if ( v7 > i )
    {
      v10 = ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v4);
      v11 = pow(10.0, *(float *)(v10 + 4) / 20.0);
      *((_DWORD *)this + 28) = v4;
      v5 = WPP_GLOBAL_Control;
      i = v11;
    }
  }
  if ( v5 != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)v5 + 7) & 0x10000) != 0
    && *((_BYTE *)v5 + 25) >= 4u )
  {
    LODWORD(v12) = *((_DWORD *)this + 28);
    WPP_SF_qdg(*((_QWORD *)v5 + 2), 0x12u, (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids, this, v12, i);
  }
}
