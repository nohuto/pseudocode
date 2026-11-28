/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18012FC4C
 * Callers:
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800AFA3C (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     CopySid @ 0x18001ACE0 (CopySid.c)
 *     GetTokenInformation @ 0x180043220 (GetTokenInformation.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18011868C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(const struct _GUID *a1, void *a2, void **a3)
{
  const char *v5; // r9
  unsigned int LastErrorMsg; // edi
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // esi
  int v10; // eax
  PSID v11; // rbx
  void *v12; // rax
  const char *ReturnLength; // [rsp+20h] [rbp-89h]
  char *v15; // [rsp+28h] [rbp-81h]
  DWORD v16; // [rsp+30h] [rbp-79h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v19[24]; // [rsp+50h] [rbp-59h] BYREF
  int v20; // [rsp+68h] [rbp-41h]
  PSID TokenInformation[10]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  const struct _GUID *v23; // [rsp+110h] [rbp+67h] BYREF

  v23 = a1;
  v18[0] = off_18024A518;
  v18[1] = &v23;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)v18,
    0LL,
    1);
  v16 = 76;
  if ( GetTokenInformation(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &v16) )
  {
    v7 = TokenInformation[0];
    RtlSetLastWin32Error(0);
    v8 = RtlLengthSid(v7);
    pDestinationSid = 0LL;
    v9 = v8;
    v10 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v8, &pDestinationSid);
    v11 = pDestinationSid;
    LastErrorMsg = v10;
    if ( v10 >= 0 )
    {
      if ( CopySid(v9, pDestinationSid, TokenInformation[0]) )
      {
        v12 = v11;
        v11 = 0LL;
        LastErrorMsg = 0;
        *a3 = v12;
      }
      else
      {
        LODWORD(ReturnLength) = v9;
        LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                         retaddr,
                         (void *)0x67,
                         (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                         "len %u",
                         ReturnLength);
      }
    }
    else
    {
      LODWORD(v15) = v9;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x61,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10,
        (unsigned __int64)"len %u",
        v15);
    }
    Common::GlobalHeap::Free(v11);
  }
  else
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x5A,
                     (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v5);
  }
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return LastErrorMsg;
}
