/*
 * XREFs of ??_GDXGCOPYPROTECTION@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateCopyProtection@ADAPTER_DISPLAY@@QEAAJIIPEAI@Z
 *     ?DestroyCopyProtection@ADAPTER_DISPLAY@@QEAAJII@Z
 * Callees:
 *     ??1DXGCOPYPROTECTION@@QEAA@XZ
 */

DXGCOPYPROTECTION *__fastcall DXGCOPYPROTECTION::`scalar deleting destructor'(DXGCOPYPROTECTION *P)
{
  DXGCOPYPROTECTION::~DXGCOPYPROTECTION(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
