/*
 * XREFs of ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18000FCFC
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800058DC (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18000FA2C (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A9A58 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014EB10 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18000FD8C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VCryptoProvider@Common@@U?$default_delete@VCryptoProvider@Common@@@wistd@@@wistd@@QEAA@XZ @ 0x18015D14C (--1-$unique_ptr@VCryptoProvider@Common@@U-$default_delete@VCryptoProvider@Common@@@wistd@@@wistd.c)
 */

__int64 __fastcall Common::CryptoProvider::Create(struct Common::CryptoProvider **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = Common::BcryptLibrary::Load();
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v2,
      v6);
  }
  else
  {
    v8 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x350, &v8);
    v4 = v8;
    if ( v8 )
    {
      *((_QWORD *)v8 + 3) = 0LL;
      v4[4] = 0;
      v4[8] = 0;
      *((_QWORD *)v4 + 6) = 0LL;
      v4[10] = 0;
      v4[14] = 0;
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 105) = 0LL;
      v4[208] = 0;
      *a1 = (struct Common::CryptoProvider *)v4;
      v8 = v4;
      return 0LL;
    }
    v3 = -2147024882;
    v8 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)0x8007000ELL,
      v6);
    wistd::unique_ptr<Common::CryptoProvider,wistd::default_delete<Common::CryptoProvider>>::~unique_ptr<Common::CryptoProvider,wistd::default_delete<Common::CryptoProvider>>(&v8);
  }
  return v3;
}
