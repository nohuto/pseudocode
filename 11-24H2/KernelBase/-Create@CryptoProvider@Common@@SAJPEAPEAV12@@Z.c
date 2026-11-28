/*
 * XREFs of ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085574
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180085014 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180085168 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086E84 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180144C60 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F6C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180085620 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 */

__int64 __fastcall Common::CryptoProvider::Create(struct Common::CryptoProvider **a1)
{
  ReservedForLocalUse *v2; // rcx
  int v3; // ebx
  PVOID Heap; // rax
  _QWORD *v5; // rax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Common::BcryptLibrary::Load();
  if ( v3 < 0 )
  {
    v7 = 57LL;
  }
  else
  {
    Heap = ReservedForLocalUse::GetHeap(v2);
    v5 = RtlAllocateHeap(Heap, 0, 0x350uLL);
    if ( v5 )
    {
      v5[3] = 0LL;
      *((_DWORD *)v5 + 4) = 0;
      *((_DWORD *)v5 + 8) = 0;
      v5[6] = 0LL;
      *((_DWORD *)v5 + 10) = 0;
      *((_DWORD *)v5 + 14) = 0;
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[105] = 0LL;
      *((_DWORD *)v5 + 208) = 0;
      *a1 = (struct Common::CryptoProvider *)v5;
      return 0LL;
    }
    v3 = -2147024882;
    v7 = 60LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
