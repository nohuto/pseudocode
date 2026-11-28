/*
 * XREFs of ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18008CD64
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180004810 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180004FE0 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18008CACC (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18011EC80 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CD9C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall Common::CryptoProvider::GetDigest(Common::CryptoProvider *this, struct Common::COMMON_BYTES *a2)
{
  int v4; // eax
  __int64 v5; // r8
  char *v6; // rdi
  int result; // eax
  int v8; // eax
  int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 208) )
    goto LABEL_7;
  v4 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64, __int64 *, _DWORD))xmmword_18033A508)(
         *(_QWORD *)this,
         L"HashDigestLength",
         &v11,
         4LL,
         &v12,
         0);
  if ( v4 )
    return v4 | 0x10000000;
  v5 = v11;
  if ( v11 <= 0x40 )
  {
    v6 = (char *)this + 764;
    goto LABEL_5;
  }
  v8 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 40), v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v6 = (char *)*((_QWORD *)this + 6);
    v5 = v11;
LABEL_5:
    v4 = (*((__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))&xmmword_18033A518 + 1))(
           *((_QWORD *)this + 1),
           v6,
           v5,
           0LL);
    if ( !v4 )
    {
      *((_DWORD *)this + 208) = v11;
      *((_QWORD *)this + 105) = v6;
LABEL_7:
      result = 0;
      *(_OWORD *)a2 = *((_OWORD *)this + 52);
      return result;
    }
    return v4 | 0x10000000;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xB8,
    (int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
