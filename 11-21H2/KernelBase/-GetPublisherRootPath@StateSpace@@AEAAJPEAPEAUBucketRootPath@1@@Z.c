/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800054A0
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180005420 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18011CBBC (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     _lambda_f8862f0c9d6435cbe625f1362a47aa25_::operator() @ 0x1800055B8 (_lambda_f8862f0c9d6435cbe625f1362a47aa25_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001AF6C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001D0AC (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  struct StateSpace::BucketRootPath *v2; // rdi
  bool v3; // zf
  unsigned int v6; // ebx
  int UserProfileFolderPath; // eax
  __int64 v9; // rdx
  PVOID v10; // rbx
  int v11; // eax
  PVOID v12; // rax
  int v13; // [rsp+20h] [rbp-60h]
  int v14; // [rsp+30h] [rbp-50h]
  PVOID v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  _QWORD v17[5]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+30h] BYREF

  P = 0LL;
  v2 = (StateSpace *)((char *)this + 136);
  v16 = 0;
  v3 = *((_QWORD *)this + 17) == 0LL;
  *(_OWORD *)v15 = 0LL;
  if ( !v3 )
  {
    *a2 = v2;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, *((_QWORD *)this + 2), v15);
  v6 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      v13);
  }
  else
  {
    v9 = *((unsigned int *)this + 12);
    v20 = v9 + LODWORD(v15[0]) + 12LL;
    v10 = (PVOID)State::Allocate<unsigned short>(v9 + LODWORD(v15[0]) + 13LL);
    if ( P != v10 )
    {
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = v10;
    }
    v17[3] = this;
    v17[0] = &P;
    v17[1] = &v20;
    v17[2] = v15;
    v11 = lambda_f8862f0c9d6435cbe625f1362a47aa25_::operator()(v17);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v12 = P;
      P = 0LL;
      *(_QWORD *)v2 = v12;
      *((_DWORD *)this + 36) = v20;
      *a2 = v2;
      goto LABEL_3;
    }
    v14 = v20;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6EE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v11,
      (int)"Path %ws size %u",
      (const char *)v15[1],
      v14);
  }
LABEL_4:
  if ( v15[1] )
    Common::GlobalHeap::Free(v15[1]);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v6;
}
