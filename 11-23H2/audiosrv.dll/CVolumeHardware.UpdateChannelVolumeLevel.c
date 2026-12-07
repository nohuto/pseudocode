/*
 * XREFs of ?UpdateChannelVolumeLevel@CVolumeHardware@@MEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?GetDB@CVolumeUnit@@QEAAMXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_dg
 */

__int64 __fastcall CVolumeHardware::UpdateChannelVolumeLevel(CVolumeHardware *this, unsigned int a2)
{
  unsigned __int64 v2; // rsi
  CVolumeUnit *v4; // rax
  double DB; // xmm2_8
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, char *); // rbx
  CVolumeUnit *v8; // rax
  __int64 v9; // r8

  v2 = a2;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v4 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                          (_QWORD *)this + 10,
                          a2);
    DB = CVolumeUnit::GetDB(v4);
    WPP_SF_dg(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
      v2,
      DB);
  }
  v6 = *((_QWORD *)this + 32);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v6 + 48LL);
  v8 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v2);
  CVolumeUnit::GetDB(v8);
  return v7(v6, (unsigned int)v2, v9, (char *)this + 264);
}
