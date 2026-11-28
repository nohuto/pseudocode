/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180085A1C
 * Callers:
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180085A00 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1CryptoProvider@Common@@QEAA@XZ @ 0x180085A44 (--1CryptoProvider@Common@@QEAA@XZ.c)
 */

Common::CryptoProvider *__fastcall Common::CryptoProvider::`scalar deleting destructor'(Common::CryptoProvider *this)
{
  Common::CryptoProvider::~CryptoProvider(this);
  Common::GlobalHeap::Free(this);
  return this;
}
