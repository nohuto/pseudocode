/*
 * XREFs of ??1?$unique_ptr@VCDriverListener@@U?$default_delete@VCDriverListener@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TSSession@@QEAA@XZ
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??R?$default_delete@VCDriverListener@@@std@@QEBAXPEAVCDriverListener@@@Z
 */

__int64 __fastcall std::unique_ptr<CDriverListener>::~unique_ptr<CDriverListener>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( *a1 )
  {
    return std::default_delete<CDriverListener>::operator()((__int64)a1, *a1);
  }
  return result;
}
