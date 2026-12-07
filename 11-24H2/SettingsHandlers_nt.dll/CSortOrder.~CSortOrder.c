/*
 * XREFs of ??1CSortOrder@@QEAA@XZ
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 * Callees:
 *     ??1?$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ
 *     ?Clear@CSortOrder@@QEAAXXZ
 */

void __fastcall CSortOrder::~CSortOrder(CSortOrder *this)
{
  CSortOrder::Clear(this);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this + 64);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this);
}
