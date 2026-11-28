/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800B070C
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18012FA88 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     CreateWellKnownSid @ 0x180007FB0 (CreateWellKnownSid.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     InitializeAcl @ 0x180072B30 (InitializeAcl.c)
 *     MakeSelfRelativeSD @ 0x180074920 (MakeSelfRelativeSD.c)
 *     InitializeSecurityDescriptor @ 0x1800767A0 (InitializeSecurityDescriptor.c)
 *     AddAccessAllowedAceEx @ 0x18007A690 (AddAccessAllowedAceEx.c)
 *     SetSecurityDescriptorOwner @ 0x18007A8A0 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x18007AFB0 (SetSecurityDescriptorGroup.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18008BEF8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18011868C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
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
  int v10; // edi
  int v11; // eax
  PSID v12; // r12
  int LastError; // r13d
  const char *v14; // r9
  int v15; // eax
  PSID v16; // r15
  const char *v17; // r9
  int v18; // eax
  PSID v19; // r14
  const char *v20; // r9
  ACL *v21; // rbx
  ULONG v22; // eax
  ULONG v23; // eax
  ULONG v24; // eax
  ULONG v25; // eax
  PSID v26; // r13
  ULONG v27; // edi
  ULONG v28; // eax
  DWORD v29; // edi
  bool v30; // zf
  unsigned int v31; // esi
  unsigned int v32; // eax
  int v33; // eax
  PSECURITY_DESCRIPTOR v34; // rsi
  const char *v35; // r9
  PSID v36; // r13
  int v37; // eax
  signed int v38; // eax
  int v39; // eax
  PSID v40; // rdi
  void *v41; // rcx
  ULONG v43; // eax
  unsigned __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rdx
  int LastErrorMsg; // eax
  const char *v48; // [rsp+28h] [rbp-71h]
  const char *v49; // [rsp+28h] [rbp-71h]
  char *v50; // [rsp+30h] [rbp-69h]
  char *v51; // [rsp+30h] [rbp-69h]
  __int64 v52; // [rsp+38h] [rbp-61h]
  DWORD cbSid; // [rsp+48h] [rbp-51h] BYREF
  PSID pSid; // [rsp+50h] [rbp-49h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v56[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v57[24]; // [rsp+70h] [rbp-29h] BYREF
  int v58; // [rsp+88h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  const struct _GUID *v60; // [rsp+E8h] [rbp+4Fh] BYREF
  PSID Sid; // [rsp+F0h] [rbp+57h]
  PSID v62; // [rsp+F8h] [rbp+5Fh]
  PSID pSelfRelativeSecurityDescriptor; // [rsp+100h] [rbp+67h] BYREF

  pSelfRelativeSecurityDescriptor = a4;
  v62 = a3;
  Sid = a2;
  v60 = a1;
  v56[0] = off_180181568;
  v56[1] = &v60;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v57,
    (struct wil::details::IFailureCallback *)v56,
    0LL,
    1);
  cbSid = 68;
  v10 = (a4 != 0LL) + 5;
  if ( !a3 )
    v10 = (a4 != 0LL) + 4;
  pSid = 0LL;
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
  }
  else
  {
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
    {
      pSid = 0LL;
      cbSid = 68;
      v15 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
      v16 = pSid;
      LastError = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18D,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_35;
      }
      if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x192,
                      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      v17);
        goto LABEL_35;
      }
      pSid = 0LL;
      cbSid = 68;
      v18 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
      v19 = pSid;
      LastError = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x196,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_34;
      }
      if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, pSid, &cbSid) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x19B,
                      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      v20);
        goto LABEL_34;
      }
      v21 = 0LL;
      pSid = 0LL;
      cbSid = 12 * v10 + 8;
      v22 = RtlLengthSid(v16);
      cbSid += v22;
      v23 = RtlLengthSid(v19);
      cbSid += v23;
      v24 = RtlLengthSid(v12);
      cbSid += v24;
      v25 = RtlLengthSid(Sid);
      v26 = pSelfRelativeSecurityDescriptor;
      v27 = v25 + cbSid;
      cbSid += v25;
      if ( pSelfRelativeSecurityDescriptor )
      {
        v28 = RtlLengthSid(pSelfRelativeSecurityDescriptor);
        v27 = v28 + cbSid;
        cbSid += v28;
      }
      if ( a3 )
      {
        v43 = RtlLengthSid(a3);
        v27 = v43 + cbSid;
      }
      v29 = (v27 + 3) & 0xFFFFFFFC;
      cbSid = v29;
      v30 = a3 == 0LL;
      v31 = AccessMask;
      v32 = StringCchPrintfA(
              a8,
              260LL,
              "CreateAppContainerKeySD %ul mask 0x%0x %d %d ",
              v29,
              AccessMask,
              !v30,
              v26 != 0LL);
      LODWORD(v52) = v31;
      LODWORD(v50) = v29;
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x1B3,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v32,
        (int)"StringCchPrintf %ul 0x%0x",
        v50,
        v52);
      pSecurityDescriptor = 0LL;
      v33 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &pSecurityDescriptor);
      v34 = pSecurityDescriptor;
      LastError = v33;
      if ( v33 >= 0 )
      {
        if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
        {
          LastError = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSid);
          if ( LastError < 0 )
          {
            LODWORD(v51) = cbSid;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x1BA,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)LastError,
              (unsigned __int64)"Size %u",
              v51);
            v21 = (ACL *)pSid;
LABEL_33:
            Common::GlobalHeap::Free(v34);
            Common::GlobalHeap::Free(v21);
LABEL_34:
            Common::GlobalHeap::Free(v19);
LABEL_35:
            Common::GlobalHeap::Free(v16);
            goto LABEL_36;
          }
          v21 = (ACL *)pSid;
          if ( !InitializeAcl((PACL)pSid, cbSid, 2u) )
          {
            LODWORD(v48) = cbSid;
            LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                             retaddr,
                             (void *)0x1BB,
                             (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                             "Size %u",
                             v48);
LABEL_60:
            LastError = LastErrorMsg;
            goto LABEL_33;
          }
          if ( AddAccessAllowedAceEx(v21, 2u, 3u, 0xF003Fu, v12) )
          {
            if ( AddAccessAllowedAceEx(v21, 2u, 3u, 0x20019u, v19) )
            {
              if ( AddAccessAllowedAceEx(v21, 2u, 3u, 0xF003Fu, v16) )
              {
                v36 = Sid;
                if ( AddAccessAllowedAceEx(v21, 2u, 3u, 0xF003Fu, Sid) )
                {
                  if ( v62 && !AddAccessAllowedAceEx(v21, 2u, 3u, 0xF003Fu, v62) )
                  {
                    v46 = 480LL;
                    goto LABEL_59;
                  }
                  if ( pSelfRelativeSecurityDescriptor
                    && !AddAccessAllowedAceEx(v21, 2u, 3u, AccessMask, pSelfRelativeSecurityDescriptor) )
                  {
                    v46 = 490LL;
                    goto LABEL_59;
                  }
                  v37 = RtlSetDaclSecurityDescriptor(v34, 1u, v21, 0);
                  if ( v37 < 0 )
                  {
                    BaseSetLastNTError(v37);
                    v46 = 494LL;
                    goto LABEL_59;
                  }
                  if ( !SetSecurityDescriptorOwner(v34, v36, 0) )
                  {
                    v46 = 495LL;
                    goto LABEL_59;
                  }
                  if ( !SetSecurityDescriptorGroup(v34, v36, 0) )
                  {
                    v46 = 496LL;
                    goto LABEL_59;
                  }
                  cbSid = 0;
                  if ( MakeSelfRelativeSD(v34, 0LL, &cbSid) )
                  {
                    LastError = -2147024895;
                    v45 = 503LL;
                  }
                  else
                  {
                    v38 = GetLastError();
                    LastError = v38;
                    if ( v38 == 122 )
                    {
                      pSelfRelativeSecurityDescriptor = 0LL;
                      v39 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSelfRelativeSecurityDescriptor);
                      v40 = pSelfRelativeSecurityDescriptor;
                      LastError = v39;
                      if ( v39 < 0 )
                      {
                        LODWORD(v51) = cbSid;
                        wil::details::in1diag3::Return_HrMsg(
                          retaddr,
                          (void *)0x1FC,
                          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)(unsigned int)v39,
                          (unsigned __int64)"Size %u",
                          v51);
                      }
                      else if ( MakeSelfRelativeSD(v34, pSelfRelativeSecurityDescriptor, &cbSid) )
                      {
                        v41 = v40;
                        v40 = 0LL;
                        LastError = 0;
                        *a6 = -2147483641;
                        *a7 = v41;
                      }
                      else
                      {
                        LODWORD(v49) = cbSid;
                        LastError = wil::details::in1diag3::Return_GetLastErrorMsg(
                                      retaddr,
                                      (void *)0x1FD,
                                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                      "Size %u",
                                      v49);
                      }
                      Common::GlobalHeap::Free(v40);
                      goto LABEL_33;
                    }
                    if ( v38 > 0 )
                      LastError = (unsigned __int16)v38 | 0x80070000;
                    if ( LastError >= 0 )
                      goto LABEL_33;
                    v45 = 505LL;
                  }
                  v44 = (unsigned int)LastError;
LABEL_67:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v45,
                    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)v44);
                  goto LABEL_33;
                }
                v46 = 471LL;
              }
              else
              {
                v46 = 464LL;
              }
            }
            else
            {
              v46 = 457LL;
            }
          }
          else
          {
            v46 = 450LL;
          }
        }
        else
        {
          v46 = 439LL;
        }
LABEL_59:
        LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)v46,
                         (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                         v35);
        goto LABEL_60;
      }
      v44 = (unsigned int)v33;
      v45 = 438LL;
      goto LABEL_67;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x189,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v14);
  }
LABEL_36:
  Common::GlobalHeap::Free(v12);
  if ( v58 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v57);
  return (unsigned int)LastError;
}
