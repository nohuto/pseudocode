/*
 * XREFs of ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x18014E7C4
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800058DC (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18000FA2C (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A9A58 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014EB10 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 */

Common::CryptoProvider *__fastcall Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>(
        Common::CryptoProvider **a1)
{
  Common::CryptoProvider *v1; // rcx
  Common::CryptoProvider *result; // rax

  v1 = *a1;
  if ( v1 )
    return Common::CryptoProvider::`scalar deleting destructor'(v1);
  return result;
}
