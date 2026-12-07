/*
 * XREFs of ??1CProcessingModeParameters@@QEAA@XZ
 * Callers:
 *     ??1CAudioStream@@UEAA@XZ
 *     ??1CBaseStreamGroupProxy@@MEAA@XZ
 *     ??1StreamGroupParams@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall CProcessingModeParameters::~CProcessingModeParameters(CProcessingModeParameters *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  if ( *(_QWORD *)this )
  {
    std::_Deallocate<16,0>(
      *(char **)this,
      (const struct std::nothrow_t *)(4 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 2)));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
