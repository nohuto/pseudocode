/*
 * XREFs of ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180101D80
 * Callers:
 *     ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z @ 0x1801A4760 (--$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801A492C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801A4A30 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801A4B7C (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x1801A4D54 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x1801A47C0 (--_GCAutoplayUIData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayUIData::Release(CAutoplayUIData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 140);
  if ( !v1 && this )
    CAutoplayUIData::`scalar deleting destructor'(this, 1u);
  return v1;
}
