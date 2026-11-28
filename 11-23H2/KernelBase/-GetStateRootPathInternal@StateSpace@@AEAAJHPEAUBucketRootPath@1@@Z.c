/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18001BFF8
 * Callers:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18001BFA4 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800824B8 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_1d8b777f6897795446ff3d46d09c7de9_::operator() @ 0x18001C160 (_lambda_1d8b777f6897795446ff3d46d09c7de9_--operator().c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        StateSpace *this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  __int64 v3; // rdx
  int UserProfileFolderPath; // edi
  __int64 v7; // rcx
  PVOID v8; // rax
  char *v10; // [rsp+28h] [rbp-58h]
  int v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+38h] [rbp-48h]
  PVOID v13[2]; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+50h] [rbp-30h]
  _QWORD v15[5]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  char *v18; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+38h] BYREF

  LODWORD(v18) = a2;
  v3 = *((_QWORD *)this + 2);
  P = 0LL;
  v14 = 0;
  *(_OWORD *)v13 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, v3, v13);
  if ( UserProfileFolderPath < 0 )
  {
    LODWORD(v10) = (_DWORD)v18;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x65E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (unsigned __int64)"GetUserProfileFolderPath %u",
      v10);
LABEL_13:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
    return (unsigned int)UserProfileFolderPath;
  }
  v7 = *((unsigned int *)this + 8);
  v19 = v7 + LODWORD(v13[0]) + 10LL;
  if ( (_DWORD)v18 && *(_DWORD *)this )
    v19 = v7 + LODWORD(v13[0]) + 22LL;
  v15[3] = this;
  v15[0] = &P;
  v15[1] = &v19;
  v15[2] = v13;
  v15[4] = &v18;
  UserProfileFolderPath = lambda_1d8b777f6897795446ff3d46d09c7de9_::operator()(v15);
  if ( UserProfileFolderPath < 0 )
  {
    v12 = v19;
    v11 = (int)v18;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x683,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (unsigned __int64)"path %ws %u %u",
      (const char *)v13[1],
      v11,
      v12);
    goto LABEL_13;
  }
  v8 = 0LL;
  *(_QWORD *)a3 = P;
  *((_DWORD *)a3 + 2) = v19;
  P = 0LL;
  if ( v13[1] )
  {
    Common::GlobalHeap::Free(v13[1]);
    v8 = P;
  }
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
