/*
 * XREFs of ?SetVolumeLimitScalar@CVolumeControlBase@@UEAAJM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetVolumeLimitScalar@CVolumeUnit@@QEAAJM@Z
 */

__int64 __fastcall CVolumeControlBase::SetVolumeLimitScalar(CVolumeControlBase *this, float a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned int v4; // edi
  unsigned int v5; // ebx
  CVolumeUnit *v6; // rax
  int v7; // eax

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v5 = 0;
  if ( *((_DWORD *)this + 29) )
  {
    while ( 1 )
    {
      v6 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                            (_QWORD *)this + 10,
                            v5);
      v7 = CVolumeUnit::SetVolumeLimitScalar(v6, a2);
      v4 = v7;
      if ( v7 < 0 )
      {
        break;
      }
      if ( ++v5 >= *((_DWORD *)this + 29) )
      {
        goto LABEL_6;
      }
    }
    AudSrvTraceLoggingErrorHelper("CVolumeControlBase::SetVolumeLimitScalar", 923, v7);
  }
LABEL_6:
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v4;
}
