/*
 * XREFs of ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18000FA2C
 * Callers:
 *     AppContainerDeriveSidFromMoniker @ 0x18000E480 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18000FCBC (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18000FCFC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18000FE5C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18000FF34 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x18014E7C4 (--1-$AutoPtr@VCryptoProvider@Common@@$1--$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12.c)
 */

int __fastcall PackageSid::FamilyMonikerStringToSid(PCWSTR *a1, void **a2)
{
  NTSTATUS v3; // eax
  int v4; // eax
  int v5; // ebx
  Common::CryptoProvider *v6; // rbx
  int started; // edi
  unsigned int v8; // r14d
  char *v9; // r12
  unsigned int v10; // r15d
  unsigned int v11; // esi
  unsigned int v12; // edx
  NTSTATUS v13; // edi
  __int64 v15; // rdx
  ULONG SubAuthority2; // [rsp+20h] [rbp-89h]
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  _UNICODE_STRING UniDest; // [rsp+68h] [rbp-41h] BYREF
  unsigned int Length; // [rsp+78h] [rbp-31h] BYREF
  void *Src; // [rsp+80h] [rbp-29h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0[4]; // [rsp+A0h] [rbp-9h] BYREF
  ULONG SubAuthority4[4]; // [rsp+B0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( *(_DWORD *)a1 > 0xFFFFu )
    return -2147024809;
  RtlInitUnicodeString(&DestinationString, a1[1]);
  v3 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v3 < 0 )
    return v3 | 0x10000000;
  Src = UniDest.Buffer;
  Length = UniDest.Length;
  P = 0LL;
  v4 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\appmodel\\package\\packagesid.cpp",
      (const char *)(unsigned int)v4,
      SubAuthority2);
    Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>(&P);
    RtlFreeUnicodeString(&UniDest);
    return v5;
  }
  v6 = (Common::CryptoProvider *)P;
  started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
  if ( started < 0 )
  {
    v15 = 55LL;
LABEL_23:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\package\\packagesid.cpp",
      (const char *)(unsigned int)started,
      SubAuthority2);
    Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>(&P);
    RtlFreeUnicodeString(&UniDest);
    return started;
  }
  started = Common::CryptoProvider::DigestData(v6, (const struct Common::COMMON_BYTES *)&Length);
  if ( started < 0 )
  {
    v15 = 56LL;
    goto LABEL_23;
  }
  started = Common::CryptoProvider::GetDigest(v6, (struct Common::COMMON_BYTES *)&Length);
  if ( started < 0 )
  {
    v15 = 59LL;
    goto LABEL_23;
  }
  v8 = Length;
  v9 = (char *)Src;
  v10 = 1;
  *(_OWORD *)SubAuthority0 = 0LL;
  if ( Length >= 0x1C )
    v8 = 28;
  SubAuthority0[0] = 2;
  *(_OWORD *)SubAuthority4 = 0LL;
  do
  {
    if ( !v8 )
      break;
    v11 = v8;
    if ( v8 > 4 )
      v11 = 4;
    memcpy_0(&SubAuthority0[v10], v9, v11);
    v9 += v11;
    v8 -= v11;
    ++v10;
  }
  while ( v10 < 8 );
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v13 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          v10,
          SubAuthority0[0],
          SubAuthority0[1],
          SubAuthority0[2],
          SubAuthority0[3],
          SubAuthority4[0],
          SubAuthority4[1],
          SubAuthority4[2],
          SubAuthority4[3],
          a2);
  if ( v13 < 0 )
  {
    Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>(&P);
    RtlFreeUnicodeString(&UniDest);
    return v13 | 0x10000000;
  }
  if ( P )
    Common::CryptoProvider::`scalar deleting destructor'(P, v12);
  RtlFreeUnicodeString(&UniDest);
  return 0;
}
