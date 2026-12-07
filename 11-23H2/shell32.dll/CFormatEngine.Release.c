/*
 * XREFs of ?Release@CFormatEngine@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z
 *     ??1CPrepareDiscDialog@@QEAA@XZ
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 *     CFormatEngine_CreateInstance
 * Callees:
 *     ??1CFormatEngine@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
