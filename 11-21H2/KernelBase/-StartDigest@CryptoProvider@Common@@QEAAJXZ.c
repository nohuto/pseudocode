/*
 * XREFs of ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008CE7C
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180004810 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180004FE0 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18008CACC (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18011EC80 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CD9C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::CryptoProvider::StartDigest(Common::CryptoProvider *this)
{
  int v2; // eax
  int v3; // eax
  char *v4; // r8
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h]
  int *v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(Common::CryptoProvider *, const wchar_t *, _QWORD, _QWORD))Common::BcryptLibrary::functions)(
         this,
         L"SHA256",
         0LL,
         0LL);
  if ( v2 < 0 )
  {
    v6 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x4F,
           (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v2,
           v9);
    if ( v6 < 0 )
    {
      v7 = 97LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v7,
        (int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
        (const char *)(unsigned int)v6);
      return v6;
    }
  }
  v10 = &v13;
  v3 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64))xmmword_18033A508)(
         *(_QWORD *)this,
         L"ObjectLength",
         &v12,
         4LL);
  if ( v3 < 0 )
  {
    v8 = 105LL;
  }
  else
  {
    if ( v12 > 0x2BC )
    {
      v6 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 16), v12);
      if ( v6 < 0 )
      {
        v7 = 113LL;
        goto LABEL_10;
      }
      v4 = (char *)*((_QWORD *)this + 3);
    }
    else
    {
      v4 = (char *)this + 64;
    }
    LODWORD(v10) = 0;
    v3 = (*((__int64 (__fastcall **)(_QWORD, char *, char *))&xmmword_18033A508 + 1))(
           *(_QWORD *)this,
           (char *)this + 8,
           v4);
    if ( v3 >= 0 )
      return 0;
    v8 = 124LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v8,
           (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v3,
           (int)v10);
}
