/*
 * XREFs of ??_GCRecycleBinData@@QEAAPEAXI@Z
 * Callers:
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIRecycleBin@@@@YAXPEAPEAUIRecycleBin@@@Z
 *     ??3@YAXPEAX_K@Z
 */

CRecycleBinData *__fastcall CRecycleBinData::`scalar deleting destructor'(CRecycleBinData *this)
{
  SafeRelease<IRecycleBin>((__int64 *)this);
  operator delete(this);
  return this;
}
