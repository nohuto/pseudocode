/*
 * XREFs of ?FillLevelsInDB@CVolumeControlBase@@UEAAXIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?GetDB@CVolumeUnit@@QEAAMXZ
 */

void __fastcall CVolumeControlBase::FillLevelsInDB(CVolumeControlBase *this, int a2, float *a3)
{
  __int64 i; // rdi
  CVolumeUnit *v6; // rax

  if ( a2 == *((_DWORD *)this + 29) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 29); i = (unsigned int)(i + 1) )
    {
      v6 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                            (_QWORD *)this + 10,
                            (unsigned int)i);
      a3[i] = CVolumeUnit::GetDB(v6);
    }
  }
}
