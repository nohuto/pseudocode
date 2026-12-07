/*
 * XREFs of ?Release@CMergedCategorizer@@UEAAKXZ
 * Callers:
 *     ?Release@CMergedCategorizer@@W7EAAKXZ
 *     CMergedCategorizer_CreateInstance
 * Callees:
 *     ??$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CMergedCategorizer::Release(CMergedCategorizer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMergedCategorizer::`vftable'{for `ICategorizer'};
    *((_QWORD *)this + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
    SafeRelease<CMergedFolder>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
