/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800058DC
 * Callers:
 *     PackageSidFromFamilyName @ 0x1800058D0 (PackageSidFromFamilyName.c)
 *     BasepCreateLowBox @ 0x180005B08 (BasepCreateLowBox.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000AE4C (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18000FCBC (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18000FCFC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18000FE5C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18000FF34 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001F110 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x18014E7C4 (--1-$AutoPtr@VCryptoProvider@Common@@$1--$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12.c)
 */

int __fastcall ARI::Internal::PackageSidFromFamilyName(PCWSTR SourceString, unsigned __int16 *a2, void **a3)
{
  int v5; // eax
  NTSTATUS v6; // eax
  int v7; // eax
  int v8; // ebx
  Common::CryptoProvider *v9; // rbx
  int started; // edi
  char *v11; // r13
  ULONG v12; // r14d
  unsigned int i; // r12d
  unsigned int v14; // esi
  NTSTATUS v15; // eax
  unsigned int v16; // edx
  PVOID v17; // rbx
  __int64 v19; // rdx
  int SubAuthority2; // [rsp+20h] [rbp-89h]
  int SubAuthority2a; // [rsp+20h] [rbp-89h]
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  int v23; // [rsp+68h] [rbp-41h]
  PSID Sid; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0; // [rsp+A0h] [rbp-9h] BYREF
  __int128 SubAuthority1; // [rsp+A4h] [rbp-5h]
  ULONG SubAuthority5[2]; // [rsp+B4h] [rbp+Bh]
  ULONG SubAuthority7; // [rsp+BCh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !SourceString )
    return 87;
  LODWORD(P) = 0;
  v23 = 0;
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         SourceString,
         0LL);
  if ( v5 != 122 )
  {
    if ( v5 )
      return 87;
  }
  if ( !a2 )
    return 87;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v6 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x761,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (const char *)(unsigned int)v6,
             SubAuthority2);
  P = 0LL;
  v7 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x766,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)v7,
      SubAuthority2);
LABEL_29:
    Common::AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>::~AutoPtr<Common::CryptoProvider,&void Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *)>(&P);
    RtlFreeUnicodeString(&UniDest);
    return v8;
  }
  v9 = (Common::CryptoProvider *)P;
  started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
  if ( started < 0 )
  {
    v19 = 1895LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started,
      SubAuthority2);
    v8 = started;
    goto LABEL_29;
  }
  SubAuthority0 = UniDest.Length;
  *(_QWORD *)((char *)&SubAuthority1 + 4) = UniDest.Buffer;
  started = Common::CryptoProvider::DigestData(v9, (const struct Common::COMMON_BYTES *)&SubAuthority0);
  if ( started < 0 )
  {
    v19 = 1898LL;
    goto LABEL_26;
  }
  started = Common::CryptoProvider::GetDigest(v9, (struct Common::COMMON_BYTES *)&SubAuthority0);
  if ( started < 0 )
  {
    v19 = 1900LL;
    goto LABEL_26;
  }
  v11 = *(char **)((char *)&SubAuthority1 + 4);
  v12 = 28;
  SubAuthority1 = 0LL;
  if ( SubAuthority0 < 0x1C )
    v12 = SubAuthority0;
  SubAuthority0 = 2;
  *(_QWORD *)SubAuthority5 = 0LL;
  SubAuthority7 = 0;
  for ( i = 1; i < 8; ++i )
  {
    if ( !v12 )
      break;
    v14 = v12;
    if ( v12 > 4 )
      v14 = 4;
    memcpy_0(&SubAuthority0 + i, v11, v14);
    v12 -= v14;
    v11 += v14;
  }
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  v15 = RtlAllocateAndInitializeSid(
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
  v17 = P;
  if ( v15 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x786,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
           (const char *)(unsigned int)v15,
           SubAuthority2a);
    goto LABEL_29;
  }
  *(_QWORD *)a2 = Sid;
  if ( v17 )
    Common::CryptoProvider::`scalar deleting destructor'(v17, v16);
  RtlFreeUnicodeString(&UniDest);
  return 0;
}
