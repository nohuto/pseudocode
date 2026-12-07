/*
 * XREFs of ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?DestroySourceContextLists@OUTPUTDUPL_MGR@@AEAAXXZ
 *     ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 * Callees:
 *     ??1OUTPUTDUPL_CONTEXT@@QEAA@XZ
 */

OUTPUTDUPL_CONTEXT *__fastcall OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(
        OUTPUTDUPL_CONTEXT *P,
        __int64 a2,
        __int64 a3)
{
  OUTPUTDUPL_CONTEXT::~OUTPUTDUPL_CONTEXT(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
