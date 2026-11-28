/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18015E398
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800B17DC (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     CopySid @ 0x18001BF50 (CopySid.c)
 *     GetTokenInformation @ 0x18002B860 (GetTokenInformation.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18014A3A8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(const struct _GUID *a1, void *a2, void **a3)
{
  const char *v5; // r9
  unsigned int LastError; // edi
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // edi
  int v10; // eax
  int v11; // ebx
  PSID v12; // rbx
  const char *ReturnLength; // [rsp+20h] [rbp-79h]
  char *v15; // [rsp+28h] [rbp-71h]
  DWORD v16; // [rsp+30h] [rbp-69h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v19[24]; // [rsp+50h] [rbp-49h] BYREF
  int v20; // [rsp+68h] [rbp-31h]
  PSID TokenInformation[10]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  const struct _GUID *v23; // [rsp+100h] [rbp+67h] BYREF

  v23 = a1;
  v18[0] = off_18027D138;
  v18[1] = &v23;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)v18,
    0LL,
    1);
  v16 = 76;
  if ( !GetTokenInformation(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &v16) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5A,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v5);
LABEL_7:
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___((__int64)v18);
    return LastError;
  }
  v7 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v8 = RtlLengthSid(v7);
  pDestinationSid = 0LL;
  v9 = v8;
  v10 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v8, &pDestinationSid);
  v11 = v10;
  if ( v10 < 0 )
  {
    LODWORD(v15) = v9;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x61,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v10,
      (unsigned __int64)"len %u",
      v15);
    Common::GlobalHeap::Free(pDestinationSid);
    LastError = v11;
    goto LABEL_7;
  }
  v12 = pDestinationSid;
  if ( !CopySid(v9, pDestinationSid, TokenInformation[0]) )
  {
    LODWORD(ReturnLength) = v9;
    LastError = wil::details::in1diag3::Return_GetLastErrorMsg(
                  retaddr,
                  (void *)0x67,
                  (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  "len %u",
                  ReturnLength);
    Common::GlobalHeap::Free(v12);
    goto LABEL_7;
  }
  *a3 = v12;
  Common::GlobalHeap::Free(0LL);
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return 0LL;
}
