/*
 * XREFs of ??1?$unique_ptr@VCHMDManager@@U?$default_delete@VCHMDManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     HOLOGRAPHICDISPLAY_rundown
 *     s_CreateHolographicDisplay
 *     s_DestroyHolographicDisplay
 * Callees:
 *     ??1CHMDManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<CHMDManager>::~unique_ptr<CHMDManager>(CHMDManager **a1)
{
  CHMDManager *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CHMDManager::~CHMDManager(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}
