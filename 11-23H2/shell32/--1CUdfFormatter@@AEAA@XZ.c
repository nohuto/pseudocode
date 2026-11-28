/*
 * XREFs of ??1CUdfFormatter@@AEAA@XZ @ 0x180539178
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x180539AE0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$0 @ 0x180539CC6 (_CUdfFormatter--ShowPrepareDiscDialog_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x180539154 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 */

void __fastcall CUdfFormatter::~CUdfFormatter(CUdfFormatter *this)
{
  void *v2; // rcx

  SafeRelease<CFormatEngine>((CFormatEngine **)this + 1);
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*((HANDLE *)this + 4));
  }
}
