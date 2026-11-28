/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800A60C0
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A4F68 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800A5F14 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6E90 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD330 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x1800AE994 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18013C778 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_.c)
 *     _lambda_a0d95cdc497f414dbf37f6ca1289f5cf_::operator() @ 0x18014163C (_lambda_a0d95cdc497f414dbf37f6ca1289f5cf_--operator().c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  PVOID v2; // rax
  struct StateSpace::BucketRootPath *v3; // rsi
  int UserProfileFolderPath; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  PVOID v9; // rbx
  __int64 v10; // rax
  char *v11; // rcx
  int v13; // [rsp+30h] [rbp-50h]
  char *v14[2]; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+50h] [rbp-30h]
  char v16; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+30h] BYREF

  v2 = 0LL;
  v3 = (StateSpace *)((char *)this + 136);
  v15 = 0;
  P = 0LL;
  *(_OWORD *)v14 = 0LL;
  if ( *((_QWORD *)this + 17) )
  {
    v11 = (char *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    *a2 = v3;
    goto LABEL_9;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, *((_QWORD *)this + 2), v14);
  v7 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6DA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath);
    if ( v14[1] )
      Common::GlobalHeap::Free(v14[1]);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v7;
  }
  v8 = *((unsigned int *)this + 12);
  v19 = v8 + LODWORD(v14[0]) + 12LL;
  v9 = (PVOID)State::Allocate<unsigned short>(v8 + LODWORD(v14[0]) + 13LL);
  if ( P != v9 )
  {
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = v9;
  }
  v10 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
          (unsigned int)&v16,
          (unsigned int)&P,
          (unsigned int)&v19,
          (unsigned int)v14,
          (__int64)this);
  v7 = lambda_a0d95cdc497f414dbf37f6ca1289f5cf_::operator()(v10);
  if ( (v7 & 0x80000000) != 0 )
  {
    v13 = v19;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6F4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v7,
      (int)"Path %ws size %u",
      v14[1],
      v13);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v14);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&P);
    return v7;
  }
  v2 = 0LL;
  *(_QWORD *)v3 = P;
  *((_DWORD *)this + 36) = v19;
  v11 = v14[1];
  P = 0LL;
  *a2 = v3;
LABEL_9:
  if ( v11 )
  {
    Common::GlobalHeap::Free(v11);
    v2 = P;
  }
  if ( v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
