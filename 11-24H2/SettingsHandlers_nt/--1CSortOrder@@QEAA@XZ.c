/*
 * XREFs of ??1CSortOrder@@QEAA@XZ @ 0x18029A894
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x18029C5D0 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ??1?$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ @ 0x18029A814 (--1-$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ.c)
 *     ?Clear@CSortOrder@@QEAAXXZ @ 0x18029AC60 (-Clear@CSortOrder@@QEAAXXZ.c)
 */

void __fastcall CSortOrder::~CSortOrder(CSortOrder *this)
{
  CSortOrder::Clear(this);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this + 64);
  CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>((__int64)this);
}
