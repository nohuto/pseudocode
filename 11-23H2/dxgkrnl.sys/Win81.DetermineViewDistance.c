/*
 * XREFs of ?DetermineViewDistance@Win81@@YA_NQEAXAEBUtagSIZE@@H1HPEAI@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?HeuristicallyDetermineViewingDistance@Win81@@YAIAEBUtagSIZE@@H0H@Z
 *     ?OemSpecifiedViewDist@Win81@@YAIQEAX@Z
 */

char __fastcall Win81::DetermineViewDistance(
        Win81 *this,
        void *const a2,
        const struct tagSIZE *a3,
        Win81 **a4,
        const struct tagSIZE *a5,
        _DWORD *a6)
{
  unsigned int v7; // edi
  int v9; // eax

  v7 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    v9 = Win81::OemSpecifiedViewDist(this, a2);
    *a6 = v9;
    if ( v9 )
    {
      return 1;
    }
  }
  *a6 = Win81::HeuristicallyDetermineViewingDistance(
          (Win81 *)a2,
          (const struct tagSIZE *)v7,
          a4,
          (const struct tagSIZE *)(unsigned int)a5);
  return 0;
}
