/*
 * XREFs of ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 * Callers:
 *     ?OnNotify@CVolumeHardware@@UEAAJKPEBU_GUID@@@Z
 *     ?ReloadVolumeState@CVolumeHardware@@MEAAXXZ
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVolumeHardware::ReadChannelLevelsFromHardware(CVolumeHardware *this)
{
  int v1; // edi
  unsigned int v3; // esi
  __int64 v4; // rcx
  float *v5; // rax
  float v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 32) )
  {
    v3 = 0;
    if ( !*((_DWORD *)this + 29) )
    {
LABEL_7:
      CVolumeControlBase::RecalcMasterFromChannelLevels(this);
      return (unsigned int)v1;
    }
    while ( 1 )
    {
      v4 = *((_QWORD *)this + 32);
      v7 = 0.0;
      v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, float *))(*(_QWORD *)v4 + 40LL))(v4, v3, &v7);
      if ( v1 < 0 )
      {
        break;
      }
      v5 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v3++);
      v5[1] = fmaxf(v5[2], fminf(v5[5], v7));
      if ( v3 >= *((_DWORD *)this + 29) )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
    v1 = -2147418113;
  }
  AudSrvTraceLoggingErrorHelper("CVolumeHardware::ReadChannelLevelsFromHardware", 1549, v1);
  return (unsigned int)v1;
}
