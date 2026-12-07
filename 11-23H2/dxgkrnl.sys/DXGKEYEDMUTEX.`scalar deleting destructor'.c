/*
 * XREFs of ??_GDXGKEYEDMUTEX@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateKeyedMutex@DXGGLOBAL@@QEAAJ_KU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@IPEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?DestroyKeyedMutex@DXGGLOBAL@@QEAAXPEAVDXGKEYEDMUTEX@@@Z
 * Callees:
 *     ??1DXGKEYEDMUTEX@@QEAA@XZ
 */

DXGKEYEDMUTEX *__fastcall DXGKEYEDMUTEX::`scalar deleting destructor'(DXGKEYEDMUTEX *P)
{
  DXGKEYEDMUTEX::~DXGKEYEDMUTEX(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
