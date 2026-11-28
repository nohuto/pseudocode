/*
 * XREFs of ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008541C
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180085014 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180085168 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086E84 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180144C60 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?OpenProvider@CryptoProvider@Common@@AEAAJXZ @ 0x180085528 (-OpenProvider@CryptoProvider@Common@@AEAAJXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800858E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180124040 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::CryptoProvider::StartDigest(Common::CryptoProvider *this)
{
  int v2; // edi
  __int64 v3; // rdx
  int v5; // eax
  char *v6; // r8
  __int64 v7; // rdx
  int *v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0;
  v11 = 0;
  v2 = Common::CryptoProvider::OpenProvider(this);
  if ( v2 < 0 )
  {
    v3 = 97LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v2,
      (int)v8);
    return (unsigned int)v2;
  }
  v8 = &v11;
  v5 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64))xmmword_1803AF6F0)(
         *(_QWORD *)this,
         L"ObjectLength",
         &v10,
         4LL);
  if ( v5 < 0 )
  {
    v7 = 105LL;
  }
  else
  {
    if ( v10 > 0x2BC )
    {
      v2 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 16), v10);
      if ( v2 < 0 )
      {
        v3 = 113LL;
        goto LABEL_3;
      }
      v6 = (char *)*((_QWORD *)this + 3);
    }
    else
    {
      v6 = (char *)this + 64;
    }
    LODWORD(v8) = 0;
    v5 = (*((__int64 (__fastcall **)(_QWORD, char *, char *))&xmmword_1803AF6F0 + 1))(
           *(_QWORD *)this,
           (char *)this + 8,
           v6);
    if ( v5 >= 0 )
      return 0LL;
    v7 = 124LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v7,
           (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v5,
           (int)v8);
}
