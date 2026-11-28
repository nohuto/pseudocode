/*
 * XREFs of ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A9A58
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800F604A (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18015A538 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18000FCBC (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18000FCFC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18000FE5C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18000FF34 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x1800A9B50 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 *     ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x18014E7C4 (--1-$AutoPtr@VCryptoProvider@Common@@$1--$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12.c)
 */

__int64 __fastcall ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        _DWORD *a4,
        __int64 a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  Common::CryptoProvider *v11; // rbx
  int started; // edi
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // edx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-30h]
  unsigned int v19; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 *v22; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  P = 0LL;
  v9 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)v9);
LABEL_15:
    Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>(&P);
    return v10;
  }
  v11 = (Common::CryptoProvider *)P;
  started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
  if ( started < 0 )
  {
    v17 = 948LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started);
    v10 = started;
    goto LABEL_15;
  }
  v22 = a2;
  v21 = 2 * a1;
  started = Common::CryptoProvider::DigestData(v11, (const struct Common::COMMON_BYTES *)&v21, v13, v14, v18);
  if ( started < 0 )
  {
    v17 = 951LL;
    goto LABEL_14;
  }
  started = Common::CryptoProvider::GetDigest(v11, (struct Common::COMMON_BYTES *)&v21);
  if ( started < 0 )
  {
    v17 = 953LL;
    goto LABEL_14;
  }
  started = Common::Base32Encoding::GetChars(
              v22,
              v15,
              a3 - *a4,
              (unsigned __int16 *)(a5 + 2LL * (unsigned int)*a4),
              &v19);
  if ( started < 0 )
  {
    v17 = 962LL;
    goto LABEL_14;
  }
  *a4 += v19;
  if ( v11 )
    Common::CryptoProvider::`scalar deleting destructor'(v11);
  return 0LL;
}
