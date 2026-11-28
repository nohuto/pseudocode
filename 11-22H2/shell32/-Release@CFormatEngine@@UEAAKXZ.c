/*
 * XREFs of ?Release@CFormatEngine@@UEAAKXZ @ 0x1802AA8E0
 * Callers:
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x1802A7E34 (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A8B20 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802A9060 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     CFormatEngine_CreateInstance @ 0x1802ADA10 (CFormatEngine_CreateInstance.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x1805397F4 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ??1CPrepareDiscDialog@@QEAA@XZ @ 0x1805BE074 (--1CPrepareDiscDialog@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFormatEngine@@AEAA@XZ @ 0x1802A75BC (--1CFormatEngine@@AEAA@XZ.c)
 */

__int64 __fastcall CFormatEngine::Release(CFormatEngine *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFormatEngine::~CFormatEngine(this);
    operator delete(this);
  }
  return v2;
}
