/*
 * XREFs of ??1DXGCRITICALREGION@@QEAA@XZ
 * Callers:
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 */

void __fastcall DXGCRITICALREGION::~DXGCRITICALREGION(DXGCRITICALREGION *this)
{
  if ( *((_BYTE *)this + 1) )
  {
    DXGCRITICALREGION::Leave(this);
  }
}
