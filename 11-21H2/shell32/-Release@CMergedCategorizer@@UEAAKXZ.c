/*
 * XREFs of ?Release@CMergedCategorizer@@UEAAKXZ @ 0x1803D61B0
 * Callers:
 *     ?Release@CMergedCategorizer@@W7EAAKXZ @ 0x180140840 (-Release@CMergedCategorizer@@W7EAAKXZ.c)
 *     CMergedCategorizer_CreateInstance @ 0x1803D9A00 (CMergedCategorizer_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z @ 0x1803CBDA0 (--$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z.c)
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
