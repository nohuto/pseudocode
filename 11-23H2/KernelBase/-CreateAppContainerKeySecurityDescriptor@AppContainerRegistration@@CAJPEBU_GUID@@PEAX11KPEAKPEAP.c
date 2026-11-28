/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800AB810
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18015E1B8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18000C0BC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     CreateWellKnownSid @ 0x18005AC30 (CreateWellKnownSid.c)
 *     MakeSelfRelativeSD @ 0x180074880 (MakeSelfRelativeSD.c)
 *     InitializeAcl @ 0x180076D20 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x180078640 (InitializeSecurityDescriptor.c)
 *     AddAccessAllowedAceEx @ 0x18007A380 (AddAccessAllowedAceEx.c)
 *     SetSecurityDescriptorOwner @ 0x18007C0B0 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x18007C160 (SetSecurityDescriptorGroup.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18014A3A8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        const struct _GUID *a1,
        void *a2,
        void *a3,
        void *a4,
        DWORD AccessMask,
        unsigned int *a6,
        void **a7,
        char *a8)
{
  int v10; // ebx
  int v11; // eax
  PSID v12; // r12
  unsigned int LastError; // r15d
  const char *v14; // r9
  int v15; // eax
  PSID v16; // rdi
  const char *v17; // r9
  int v18; // eax
  PSID v19; // r14
  const char *v20; // r9
  ULONG v21; // eax
  ULONG v22; // eax
  ULONG v23; // eax
  ULONG v24; // eax
  ULONG v25; // ebx
  ULONG v26; // eax
  DWORD v27; // ebx
  bool v28; // zf
  unsigned int v29; // esi
  unsigned int v30; // eax
  int v31; // eax
  PSID v32; // rbx
  const char *v33; // r9
  int v34; // eax
  ACL *v35; // rsi
  const char *v36; // r9
  PSID v37; // r15
  int v38; // eax
  signed int v39; // eax
  int v40; // eax
  PSECURITY_DESCRIPTOR v41; // r15
  PSID v43; // rcx
  PSID v44; // rcx
  ULONG v45; // eax
  PSID v46; // rcx
  PSID v47; // rcx
  unsigned int LastErrorMsg; // eax
  __int64 v49; // rdx
  __int64 v50; // rdx
  unsigned int v51; // r13d
  const char *v52; // [rsp+28h] [rbp-71h]
  const char *v53; // [rsp+28h] [rbp-71h]
  char *v54; // [rsp+30h] [rbp-69h]
  char *v55; // [rsp+30h] [rbp-69h]
  __int64 v56; // [rsp+38h] [rbp-61h]
  DWORD cbSid; // [rsp+48h] [rbp-51h] BYREF
  PSID Sid; // [rsp+50h] [rbp-49h] BYREF
  PSID pSid; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v60[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v61[24]; // [rsp+70h] [rbp-29h] BYREF
  int v62; // [rsp+88h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  const struct _GUID *v64; // [rsp+E8h] [rbp+4Fh] BYREF
  PSID pOwner; // [rsp+F0h] [rbp+57h]
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+F8h] [rbp+5Fh] BYREF
  PSID v67; // [rsp+100h] [rbp+67h]

  v67 = a4;
  pSelfRelativeSecurityDescriptor = a3;
  pOwner = a2;
  v64 = a1;
  v60[0] = &off_1801AE1F8;
  v60[1] = &v64;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v61,
    (struct wil::details::IFailureCallback *)v60,
    0LL,
    1);
  pSid = 0LL;
  cbSid = 68;
  v10 = (a4 != 0LL) + 5;
  if ( !a3 )
    v10 = (a4 != 0LL) + 4;
  v11 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
  v12 = pSid;
  LastError = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v11);
LABEL_71:
    Common::GlobalHeap::Free(v12);
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___(v60);
    return LastError;
  }
  if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x189,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v14);
    goto LABEL_71;
  }
  cbSid = 68;
  Sid = 0LL;
  v15 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &Sid);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v15);
    v43 = Sid;
LABEL_39:
    Common::GlobalHeap::Free(v43);
    goto LABEL_71;
  }
  v16 = Sid;
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x192,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v17);
LABEL_38:
    v43 = v16;
    goto LABEL_39;
  }
  Sid = 0LL;
  cbSid = 68;
  v18 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &Sid);
  LastError = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v18);
    v44 = Sid;
LABEL_43:
    Common::GlobalHeap::Free(v44);
    goto LABEL_38;
  }
  v19 = Sid;
  if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, Sid, &cbSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x19B,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v20);
LABEL_42:
    v44 = v19;
    goto LABEL_43;
  }
  pSid = 0LL;
  cbSid = 12 * v10 + 8;
  v21 = RtlLengthSid(v16);
  cbSid += v21;
  v22 = RtlLengthSid(v19);
  cbSid += v22;
  v23 = RtlLengthSid(v12);
  cbSid += v23;
  v24 = RtlLengthSid(pOwner);
  v25 = v24 + cbSid;
  cbSid += v24;
  if ( a4 )
  {
    v26 = RtlLengthSid(a4);
    v25 = v26 + cbSid;
    cbSid += v26;
  }
  if ( a3 )
  {
    v45 = RtlLengthSid(a3);
    v25 = v45 + cbSid;
  }
  v27 = (v25 + 3) & 0xFFFFFFFC;
  cbSid = v27;
  v28 = a3 == 0LL;
  v29 = AccessMask;
  v30 = StringCchPrintfA(a8, 260LL, "CreateAppContainerKeySD %ul mask 0x%0x %d %d ", v27, AccessMask, !v28, a4 != 0LL);
  LODWORD(v56) = v29;
  LODWORD(v54) = v27;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x1B3,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v30,
    (__int64)"StringCchPrintf %ul 0x%0x",
    v54,
    v56);
  Sid = 0LL;
  v31 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &Sid);
  LastError = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v31);
    v46 = Sid;
LABEL_46:
    Common::GlobalHeap::Free(v46);
    v47 = 0LL;
LABEL_50:
    Common::GlobalHeap::Free(v47);
    goto LABEL_42;
  }
  v32 = Sid;
  if ( !InitializeSecurityDescriptor(Sid, 1u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1B7,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v33);
    v46 = v32;
    goto LABEL_46;
  }
  v34 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSid);
  LastError = v34;
  if ( v34 < 0 )
  {
    LODWORD(v55) = cbSid;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1BA,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v34,
      (unsigned __int64)"Size %u",
      v55);
    Common::GlobalHeap::Free(v32);
    v47 = pSid;
    goto LABEL_50;
  }
  v35 = (ACL *)pSid;
  if ( !InitializeAcl((PACL)pSid, cbSid, 2u) )
  {
    LODWORD(v52) = cbSid;
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x1BB,
                     (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     "Size %u",
                     v52);
LABEL_48:
    LastError = LastErrorMsg;
LABEL_49:
    Common::GlobalHeap::Free(v32);
    v47 = v35;
    goto LABEL_50;
  }
  if ( !AddAccessAllowedAceEx(v35, 2u, 3u, 0xF003Fu, v12) )
  {
    v49 = 450LL;
LABEL_54:
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v49,
                     (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v36);
    goto LABEL_48;
  }
  if ( !AddAccessAllowedAceEx(v35, 2u, 3u, 0x20019u, v19) )
  {
    v49 = 457LL;
    goto LABEL_54;
  }
  if ( !AddAccessAllowedAceEx(v35, 2u, 3u, 0xF003Fu, v16) )
  {
    v49 = 464LL;
    goto LABEL_54;
  }
  v37 = pOwner;
  if ( !AddAccessAllowedAceEx(v35, 2u, 3u, 0xF003Fu, pOwner) )
  {
    v49 = 471LL;
    goto LABEL_54;
  }
  if ( pSelfRelativeSecurityDescriptor && !AddAccessAllowedAceEx(v35, 2u, 3u, 0xF003Fu, pSelfRelativeSecurityDescriptor) )
  {
    v49 = 480LL;
    goto LABEL_54;
  }
  if ( v67 && !AddAccessAllowedAceEx(v35, 2u, 3u, AccessMask, v67) )
  {
    v49 = 490LL;
    goto LABEL_54;
  }
  v38 = RtlSetDaclSecurityDescriptor(v32, 1u, v35, 0);
  if ( v38 < 0 )
  {
    BaseSetLastNTError(v38);
    v49 = 494LL;
    goto LABEL_54;
  }
  if ( !SetSecurityDescriptorOwner(v32, v37, 0) )
  {
    v49 = 495LL;
    goto LABEL_54;
  }
  if ( !SetSecurityDescriptorGroup(v32, v37, 0) )
  {
    v49 = 496LL;
    goto LABEL_54;
  }
  cbSid = 0;
  if ( MakeSelfRelativeSD(v32, 0LL, &cbSid) )
  {
    LastError = -2147024895;
    v50 = 503LL;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v50,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)LastError);
    goto LABEL_49;
  }
  v39 = GetLastError();
  LastError = v39;
  if ( v39 != 122 )
  {
    if ( v39 > 0 )
      LastError = (unsigned __int16)v39 | 0x80070000;
    if ( (LastError & 0x80000000) == 0 )
      goto LABEL_49;
    v50 = 505LL;
    goto LABEL_64;
  }
  pSelfRelativeSecurityDescriptor = 0LL;
  v40 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSelfRelativeSecurityDescriptor);
  LastError = v40;
  if ( v40 < 0 )
  {
    LODWORD(v55) = cbSid;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1FC,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v40,
      (unsigned __int64)"Size %u",
      v55);
    Common::GlobalHeap::Free(pSelfRelativeSecurityDescriptor);
    goto LABEL_49;
  }
  v41 = pSelfRelativeSecurityDescriptor;
  if ( !MakeSelfRelativeSD(v32, pSelfRelativeSecurityDescriptor, &cbSid) )
  {
    LODWORD(v53) = cbSid;
    v51 = wil::details::in1diag3::Return_GetLastErrorMsg(
            retaddr,
            (void *)0x1FD,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            "Size %u",
            v53);
    Common::GlobalHeap::Free(v41);
    Common::GlobalHeap::Free(v32);
    Common::GlobalHeap::Free(v35);
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v16);
    LastError = v51;
    goto LABEL_71;
  }
  *a6 = -2147483641;
  *a7 = v41;
  Common::GlobalHeap::Free(0LL);
  Common::GlobalHeap::Free(v32);
  Common::GlobalHeap::Free(v35);
  Common::GlobalHeap::Free(v19);
  Common::GlobalHeap::Free(v16);
  Common::GlobalHeap::Free(v12);
  if ( v62 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v61);
  return 0LL;
}
