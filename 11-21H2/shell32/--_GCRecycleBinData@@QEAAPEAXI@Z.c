/*
 * XREFs of ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x180502A5C
 * Callers:
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x1805027E0 (--$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1805030FC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeRelease@UIRecycleBin@@@@YAXPEAPEAUIRecycleBin@@@Z @ 0x1804C24CC (--$SafeRelease@UIRecycleBin@@@@YAXPEAPEAUIRecycleBin@@@Z.c)
 */

CRecycleBinData *__fastcall CRecycleBinData::`scalar deleting destructor'(CRecycleBinData *this)
{
  SafeRelease<IRecycleBin>((__int64 *)this);
  operator delete(this);
  return this;
}
