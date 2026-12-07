/*
 * XREFs of ?GetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetWiper@CVolumeUnit@@QEAAMXZ
 */

__int64 __fastcall CVolumeControlBase::GetChannelVolumeLevelScalar(
        CVolumeControlBase *this,
        unsigned int a2,
        float *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  CVolumeUnit *v7; // rax
  unsigned int v8; // ebx

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( a2 >= *((_DWORD *)this + 29) )
  {
    v8 = -2147024809;
  }
  else
  {
    if ( a3 )
    {
      v7 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                            (_QWORD *)this + 10,
                            a2);
      *a3 = CVolumeUnit::GetWiper(v7);
      v8 = 0;
      goto LABEL_4;
    }
    v8 = -2147467261;
  }
  AudSrvTraceLoggingErrorHelper("CVolumeControlBase::GetChannelVolumeLevelScalar", 538, v8);
LABEL_4:
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v8;
}
