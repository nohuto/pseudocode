/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18008CCBC
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180004810 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180004FE0 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18008CACC (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18011EC80 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1CryptoProvider@Common@@QEAA@XZ @ 0x18008CCE4 (--1CryptoProvider@Common@@QEAA@XZ.c)
 */

Common::CryptoProvider *__fastcall Common::CryptoProvider::`scalar deleting destructor'(Common::CryptoProvider *P)
{
  Common::CryptoProvider::~CryptoProvider(P);
  Common::GlobalHeap::Free(P);
  return P;
}
