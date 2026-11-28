/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800058DC (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18000FA2C (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A9A58 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x18014E7C4 (--1-$AutoPtr@VCryptoProvider@Common@@$1--$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014EB10 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$unique_ptr@VCryptoProvider@Common@@U?$default_delete@VCryptoProvider@Common@@@wistd@@@wistd@@QEAA@XZ @ 0x18015D14C (--1-$unique_ptr@VCryptoProvider@Common@@U-$default_delete@VCryptoProvider@Common@@@wistd@@@wistd.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1CryptoProvider@Common@@QEAA@XZ @ 0x18000FC3C (--1CryptoProvider@Common@@QEAA@XZ.c)
 */

Common::CryptoProvider *__fastcall Common::CryptoProvider::`scalar deleting destructor'(Common::CryptoProvider *P)
{
  Common::CryptoProvider::~CryptoProvider(P);
  Common::GlobalHeap::Free(P);
  return P;
}
