/*
 * XREFs of ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014EB10
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18000FCBC (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18000FCFC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18000FE5C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18000FF34 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x18014E7C4 (--1-$AutoPtr@VCryptoProvider@Common@@$1--$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18014E984 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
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
  Common::CryptoProvider *v9; // rbx
  int started; // edi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int Digest; // eax
  char *v16; // r13
  ULONG v17; // r14d
  unsigned int i; // r12d
  unsigned int v19; // esi
  NTSTATUS v20; // eax
  Common::CryptoProvider *v21; // rbx
  ULONG SubAuthority2; // [rsp+20h] [rbp-E0h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  PSID Sid; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+90h] [rbp-70h] BYREF
  ULONG SubAuthority0; // [rsp+98h] [rbp-68h] BYREF
  __int128 SubAuthority1; // [rsp+9Ch] [rbp-64h]
  ULONG SubAuthority5[2]; // [rsp+ACh] [rbp-54h]
  ULONG SubAuthority7; // [rsp+B4h] [rbp-4Ch]
  unsigned int SourceString[20]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  if ( !this )
    return 87LL;
  if ( !a2 )
    return 87LL;
  LODWORD(P) = 37;
  if ( !ReservedForLocalUse::FormatProductId(this, (const struct _GUID *)&P, SourceString, a4) )
    return 87LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  v5 = RtlUpcaseUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v5 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xEB,
             (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
             (const char *)(unsigned int)v5);
  P = 0LL;
  v7 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF1,
      (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
      (const char *)(unsigned int)v7);
    Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>((Common::CryptoProvider **)&P);
    RtlFreeUnicodeString(&UnicodeString);
    return v8;
  }
  v9 = (Common::CryptoProvider *)P;
  started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
  if ( started < 0 )
  {
    v13 = 242LL;
LABEL_10:
    v14 = (unsigned int)started;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
      (const char *)v14);
LABEL_12:
    Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>((Common::CryptoProvider **)&P);
    RtlFreeUnicodeString(&UnicodeString);
    return (unsigned int)started;
  }
  SubAuthority0 = UnicodeString.Length;
  *(_QWORD *)((char *)&SubAuthority1 + 4) = UnicodeString.Buffer;
  started = Common::CryptoProvider::DigestData(
              v9,
              (const struct Common::COMMON_BYTES *)&SubAuthority0,
              v11,
              v12,
              SubAuthority2);
  if ( started < 0 )
  {
    v13 = 245LL;
    goto LABEL_10;
  }
  Digest = Common::CryptoProvider::GetDigest(v9, (struct Common::COMMON_BYTES *)&SubAuthority0);
  started = Digest;
  if ( Digest < 0 )
  {
    v14 = (unsigned int)Digest;
    v13 = 247LL;
    goto LABEL_11;
  }
  v16 = *(char **)((char *)&SubAuthority1 + 4);
  v17 = 28;
  SubAuthority1 = 0LL;
  if ( SubAuthority0 < 0x1C )
    v17 = SubAuthority0;
  SubAuthority0 = 2;
  *(_QWORD *)SubAuthority5 = 0LL;
  SubAuthority7 = 0;
  for ( i = 1; i < 8; ++i )
  {
    if ( !v17 )
      break;
    v19 = v17;
    if ( v17 > 4 )
      v19 = 4;
    memcpy_0(&SubAuthority0 + i, v16, v19);
    v16 += v19;
    v17 -= v19;
  }
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v20 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          i,
          SubAuthority0,
          SubAuthority1,
          DWORD1(SubAuthority1),
          DWORD2(SubAuthority1),
          HIDWORD(SubAuthority1),
          SubAuthority5[0],
          SubAuthority5[1],
          SubAuthority7,
          &Sid);
  v21 = (Common::CryptoProvider *)P;
  if ( v20 < 0 )
  {
    started = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x111,
                (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
                (const char *)(unsigned int)v20);
    goto LABEL_12;
  }
  *(_QWORD *)&a2->Data1 = Sid;
  if ( v21 )
    Common::CryptoProvider::`scalar deleting destructor'(v21);
  RtlFreeUnicodeString(&UnicodeString);
  return 0LL;
}
