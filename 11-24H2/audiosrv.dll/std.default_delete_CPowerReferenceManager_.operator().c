/*
 * XREFs of ??R?$default_delete@VCPowerReferenceManager@@@std@@QEBAXPEAVCPowerReferenceManager@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCPowerReferenceManager@@U?$default_delete@VCPowerReferenceManager@@@std@@@std@@QEAA@XZ
 *     ?reset@?$unique_ptr@VCPowerReferenceManager@@U?$default_delete@VCPowerReferenceManager@@@std@@@std@@QEAAXPEAVCPowerReferenceManager@@@Z
 *     _dynamic_atexit_destructor_for__g_powerReferenceManager___0
 * Callees:
 *     ??1CPowerReferenceManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CPowerReferenceManager>::operator()(__int64 a1, CPowerReferenceManager *a2)
{
  if ( a2 )
  {
    CPowerReferenceManager::~CPowerReferenceManager(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x1E8);
  }
}
