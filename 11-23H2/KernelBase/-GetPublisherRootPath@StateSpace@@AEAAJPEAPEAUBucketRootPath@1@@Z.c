/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180080644
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800805C4 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18014C63C (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001CB90 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     _lambda_f32924705be097298cea1f8ce6720b38_::operator() @ 0x180080770 (_lambda_f32924705be097298cea1f8ce6720b38_--operator().c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  unsigned int v2; // ebx
  struct StateSpace::BucketRootPath *v3; // rsi
  int UserProfileFolderPath; // eax
  int v7; // r14d
  __int64 v8; // rdx
  PVOID v9; // r14
  int v10; // eax
  PVOID v11; // rax
  PVOID v12; // rcx
  int v14; // [rsp+30h] [rbp-50h]
  PVOID v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  _QWORD v17[5]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  PVOID P; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+40h] BYREF

  v2 = 0;
  v3 = (StateSpace *)((char *)this + 136);
  P = 0LL;
  *(_OWORD *)v15 = 0LL;
  v16 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    *a2 = v3;
LABEL_14:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
    return v2;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                            6LL,
                            *((const WCHAR **)this + 2),
                            (Common::StringBuffer *)v15);
  v7 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6CC,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath);
LABEL_17:
    v2 = v7;
    goto LABEL_14;
  }
  v8 = *((unsigned int *)this + 12);
  v20 = v8 + LODWORD(v15[0]) + 12LL;
  v9 = State::Allocate<unsigned short>(v8 + LODWORD(v15[0]) + 13LL);
  if ( P != v9 )
  {
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = v9;
  }
  v17[3] = this;
  v17[0] = &P;
  v17[1] = &v20;
  v17[2] = v15;
  v10 = lambda_f32924705be097298cea1f8ce6720b38_::operator()(v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    v14 = v20;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6E6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v10,
      (unsigned __int64)"Path %ws size %u",
      (const char *)v15[1],
      v14);
    goto LABEL_17;
  }
  v11 = 0LL;
  *(_QWORD *)v3 = P;
  *((_DWORD *)this + 36) = v20;
  v12 = v15[1];
  P = 0LL;
  *a2 = v3;
  if ( v12 )
  {
    Common::GlobalHeap::Free(v12);
    v11 = P;
  }
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
