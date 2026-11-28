/*
 * XREFs of ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180144C60
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008541C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085574 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800858E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18008590C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180085A00 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1801020A4 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x180144AE0 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        void **a3,
        unsigned __int16 *a4)
{
  NTSTATUS v5; // eax
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  Common::CryptoProvider *v10; // rbx
  int started; // edi
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned int v14; // edx
  int Digest; // eax
  char *v16; // r13
  unsigned int v17; // r14d
  unsigned int i; // r12d
  unsigned int v19; // esi
  NTSTATUS v20; // eax
  unsigned int v21; // edx
  Common::CryptoProvider *v22; // rcx
  _BYTE v23[24]; // [rsp+60h] [rbp-A0h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-88h] BYREF
  PSID Sid; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp-60h] BYREF
  ULONG SubAuthority0[2]; // [rsp+A8h] [rbp-58h] BYREF
  ULONG SubAuthority2[4]; // [rsp+B0h] [rbp-50h]
  ULONG SubAuthority6[4]; // [rsp+C0h] [rbp-40h]
  unsigned int SourceString[20]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  if ( !this )
    return 87LL;
  if ( !a2 )
    return 87LL;
  *(_DWORD *)v23 = 37;
  if ( !ReservedForLocalUse::FormatProductId(this, (const struct _GUID *)v23, SourceString, a4) )
    return 87LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  *(_OWORD *)&v23[8] = 0LL;
  v5 = RtlUpcaseUnicodeString((PUNICODE_STRING)&v23[8], &DestinationString, 1u);
  if ( v5 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xEB,
             (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
             (const char *)(unsigned int)v5);
  *(_QWORD *)v23 = 0LL;
  v7 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)v23);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF1,
      (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
      (const char *)(unsigned int)v7);
    Common::AutoPtrDeallocate<Common::CryptoProvider>(*(Common::CryptoProvider **)v23, v9);
    RtlFreeUnicodeString((PUNICODE_STRING)&v23[8]);
    return v8;
  }
  v10 = *(Common::CryptoProvider **)v23;
  started = Common::CryptoProvider::StartDigest(*(Common::CryptoProvider **)v23);
  if ( started < 0 )
  {
    v12 = 242LL;
LABEL_10:
    v13 = (unsigned int)started;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
      (const char *)v13);
LABEL_12:
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v10, v14);
    RtlFreeUnicodeString((PUNICODE_STRING)&v23[8]);
    return (unsigned int)started;
  }
  Src[0] = (void *)*(unsigned __int16 *)&v23[8];
  Src[1] = *(void **)&v23[16];
  started = Common::CryptoProvider::DigestData(v10, (const struct Common::COMMON_BYTES *)Src);
  if ( started < 0 )
  {
    v12 = 245LL;
    goto LABEL_10;
  }
  *(_OWORD *)Src = 0LL;
  Digest = Common::CryptoProvider::GetDigest(v10, (struct Common::COMMON_BYTES *)Src);
  started = Digest;
  if ( Digest < 0 )
  {
    v13 = (unsigned int)Digest;
    v12 = 247LL;
    goto LABEL_11;
  }
  v16 = (char *)Src[1];
  v17 = 28;
  *(_QWORD *)SubAuthority0 = 2LL;
  if ( LODWORD(Src[0]) < 0x1C )
    v17 = (unsigned int)Src[0];
  *(_OWORD *)SubAuthority2 = 0LL;
  *(_QWORD *)SubAuthority6 = 0LL;
  for ( i = 1; i < 8; ++i )
  {
    if ( !v17 )
      break;
    v19 = v17;
    if ( v17 > 4 )
      v19 = 4;
    memcpy_0(&SubAuthority0[i], v16, v19);
    v17 -= v19;
    v16 += v19;
  }
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  v20 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          i,
          SubAuthority0[0],
          SubAuthority0[1],
          SubAuthority2[0],
          SubAuthority2[1],
          SubAuthority2[2],
          SubAuthority2[3],
          SubAuthority6[0],
          SubAuthority6[1],
          &Sid);
  v10 = *(Common::CryptoProvider **)v23;
  if ( v20 < 0 )
  {
    started = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x111,
                (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
                (const char *)(unsigned int)v20);
    goto LABEL_12;
  }
  v22 = *(Common::CryptoProvider **)v23;
  *(_QWORD *)&a2->Data1 = Sid;
  Common::AutoPtrDeallocate<Common::CryptoProvider>(v22, v21);
  RtlFreeUnicodeString((PUNICODE_STRING)&v23[8]);
  return 0LL;
}
