/*
 * XREFs of ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x18059A5BC
 * Callers:
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x18059A340 (--$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x18059AC5C (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeRelease@UIRecycleBin@@@@YAXPEAPEAUIRecycleBin@@@Z @ 0x180547174 (--$SafeRelease@UIRecycleBin@@@@YAXPEAPEAUIRecycleBin@@@Z.c)
 */

CRecycleBinData *__fastcall CRecycleBinData::`scalar deleting destructor'(CRecycleBinData *this)
{
  SafeRelease<IRecycleBin>((__int64 *)this);
  operator delete(this);
  return this;
}
