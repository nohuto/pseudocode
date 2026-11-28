/*
 * XREFs of _lambda_83ab296d8a48535627923c3d7469d917_::operator() @ 0x1800A764C
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800A7270 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     AppContainerDeriveSidFromMoniker @ 0x18000E480 (AppContainerDeriveSidFromMoniker.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C17C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@Z.c)
 */

__int64 __fastcall lambda_83ab296d8a48535627923c3d7469d917_::operator()(__int64 a1)
{
  HKEY *v1; // rsi
  _DWORD *v3; // rbx
  unsigned int Key; // eax
  HKEY v5; // rcx
  NTSTATUS v6; // eax
  signed int v7; // eax
  unsigned int v8; // ebx
  PSECURITY_DESCRIPTOR v9; // rbx
  NTSTATUS v10; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v12; // eax
  ULONG v13; // edi
  ACL *Heap; // rax
  ACL *v15; // rbx
  NTSTATUS Acl; // eax
  __int64 v17; // rax
  int v18; // edi
  NTSTATUS v19; // eax
  ULONG v20; // edi
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  PVOID v23; // rax
  void *v24; // rbx
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  __int64 v31; // rdx
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  char *v35; // [rsp+30h] [rbp-41h]
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp-19h] BYREF
  BOOLEAN DaclPresent[7]; // [rsp+59h] [rbp-18h] BYREF
  PACL v38; // [rsp+60h] [rbp-11h] BYREF
  PSID pSid; // [rsp+68h] [rbp-9h] BYREF
  WORD Control[2]; // [rsp+70h] [rbp-1h] BYREF
  ULONG Length; // [rsp+74h] [rbp+3h] BYREF
  PVOID P; // [rsp+78h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+80h] [rbp+Fh] BYREF
  ULONG Revision; // [rsp+88h] [rbp+17h] BYREF
  PACL Dacl; // [rsp+90h] [rbp+1Fh] BYREF
  PVOID Ace; // [rsp+98h] [rbp+27h] BYREF
  ULONG Information; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v48; // [rsp+A4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = *(HKEY **)(a1 + 16);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    v1,
    0LL);
  v3 = *(_DWORD **)(a1 + 24);
  Key = RegCreateKeyExInternalW(
          **(_QWORD **)a1,
          **(const WCHAR ***)(a1 + 8),
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          v1,
          (__int64)v3,
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x51E,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)Key,
             (unsigned __int64)"RegCreateKeyEx",
             v35);
  if ( *v3 != 1 )
    return 0LL;
  v5 = *v1;
  Dacl = 0LL;
  Length = 0;
  v6 = NtQuerySecurityObject(v5, 4u, 0LL, 0, &Length);
  v7 = RtlNtStatusToDosErrorNoTeb(v6);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( (v8 & 0x80000000) == 0 )
  {
    v8 = -2147023537;
    v31 = 1339LL;
  }
  else
  {
    if ( v8 == -2147024774 )
    {
      SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      v9 = SecurityDescriptor;
      if ( !SecurityDescriptor )
      {
        v8 = -2147024882;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x544,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL,
          (unsigned __int64)"RtlAllocateHeap",
          v35);
        goto LABEL_60;
      }
      v10 = NtQuerySecurityObject(*v1, 4u, SecurityDescriptor, Length, &Length);
      if ( v10 < 0 )
      {
        v32 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x549,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v10,
                (int)"NtQuerySecurityObject",
                v35);
      }
      else
      {
        DaclPresent[0] = 0;
        DaclDefaulted = 0;
        DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v9, DaclPresent, &Dacl, &DaclDefaulted);
        if ( DaclSecurityDescriptor < 0 )
        {
          v32 = wil::details::in1diag3::Return_NtStatusMsg(
                  retaddr,
                  (void *)0x54F,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)DaclSecurityDescriptor,
                  (int)"RtlGetDaclSecurityDescriptor",
                  v35);
        }
        else
        {
          if ( !Dacl )
          {
            v8 = -2147023537;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x552,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)0x8007054FLL,
              (unsigned __int64)"RtlGetDaclSecurityDescriptor",
              v35);
            goto LABEL_60;
          }
          Information = 0;
          v48 = 8LL;
          v12 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
          if ( v12 >= 0 )
          {
            v13 = v48 + 80;
            Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v48 + 80));
            v38 = Heap;
            v15 = Heap;
            if ( !Heap )
            {
              v8 = -2147024882;
              LODWORD(v35) = v13;
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x564,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)0x8007000ELL,
                (unsigned __int64)"RtlAllocateHeap %u",
                v35);
              goto LABEL_58;
            }
            Acl = RtlCreateAcl(Heap, v13, 2u);
            if ( Acl < 0 )
            {
              LODWORD(v35) = v13;
              v8 = wil::details::in1diag3::Return_NtStatusMsg(
                     retaddr,
                     (void *)0x568,
                     (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                     (const char *)(unsigned int)Acl,
                     (int)"RtlCreateAcl %u",
                     v35);
LABEL_58:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v38);
              goto LABEL_60;
            }
            v17 = *(_QWORD *)(a1 + 32);
            pSid = 0LL;
            v18 = AppContainerDeriveSidFromMoniker(*(char **)(v17 + 24), &pSid);
            if ( v18 >= 0 )
            {
              v19 = RtlAddAccessAllowedAceEx(v15, 2u, 0, 1u, pSid);
              if ( v19 < 0 )
              {
                v33 = wil::details::in1diag3::Return_NtStatusMsg(
                        retaddr,
                        (void *)0x572,
                        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                        (const char *)(unsigned int)v19,
                        (int)"RtlAddAccessAllowedAceEx",
                        v35);
LABEL_45:
                v8 = v33;
LABEL_48:
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
                goto LABEL_58;
              }
              v20 = 0;
              if ( Information )
              {
                while ( 1 )
                {
                  Ace = 0LL;
                  v21 = RtlGetAce(Dacl, v20, &Ace);
                  if ( v21 < 0 )
                  {
                    LODWORD(v35) = v20;
                    v33 = wil::details::in1diag3::Return_NtStatusMsg(
                            retaddr,
                            (void *)0x580,
                            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                            (const char *)(unsigned int)v21,
                            (int)"RtlGetAce %lu",
                            v35);
                    goto LABEL_45;
                  }
                  v22 = RtlAddAce(v15, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
                  if ( v22 < 0 )
                    break;
                  if ( ++v20 >= Information )
                    goto LABEL_20;
                }
                LODWORD(v35) = v20;
                v33 = wil::details::in1diag3::Return_NtStatusMsg(
                        retaddr,
                        (void *)0x584,
                        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                        (const char *)(unsigned int)v22,
                        (int)"RtlAddAce %lu",
                        v35);
                goto LABEL_45;
              }
LABEL_20:
              v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
              P = v23;
              v24 = v23;
              if ( v23 )
              {
                v25 = RtlCreateSecurityDescriptor(v23, 1u);
                if ( v25 < 0 )
                {
                  v34 = wil::details::in1diag3::Return_NtStatusMsg(
                          retaddr,
                          (void *)0x58E,
                          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                          (const char *)(unsigned int)v25,
                          (int)"RtlCreateSecurityDescriptor",
                          v35);
                }
                else
                {
                  v26 = RtlSetDaclSecurityDescriptor(v24, 1u, v38, 0);
                  if ( v26 < 0 )
                  {
                    v34 = wil::details::in1diag3::Return_NtStatusMsg(
                            retaddr,
                            (void *)0x592,
                            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                            (const char *)(unsigned int)v26,
                            (int)"RtlSetDaclSecurityDescriptor",
                            v35);
                  }
                  else
                  {
                    Control[0] = 0;
                    Revision = 0;
                    ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(SecurityDescriptor, Control, &Revision);
                    if ( ControlSecurityDescriptor < 0 )
                    {
                      v34 = wil::details::in1diag3::Return_NtStatusMsg(
                              retaddr,
                              (void *)0x59A,
                              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                              (const char *)(unsigned int)ControlSecurityDescriptor,
                              (int)"RtlGetControlSecurityDescriptor",
                              v35);
                    }
                    else
                    {
                      v28 = RtlSetControlSecurityDescriptor(v24, Control[0] & 0x500, Control[0] & 0x500);
                      if ( v28 >= 0 )
                      {
                        v29 = NtSetSecurityObject(*v1, 4u, v24);
                        if ( v29 < 0 )
                        {
                          v8 = wil::details::in1diag3::Return_NtStatusMsg(
                                 retaddr,
                                 (void *)0x5A5,
                                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                 (const char *)(unsigned int)v29,
                                 (int)"NtSetSecurityObject",
                                 v35);
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                          if ( pSid )
                            RtlFreeSid(pSid);
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
                          return v8;
                        }
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                        if ( pSid )
                          RtlFreeSid(pSid);
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
                        return 0LL;
                      }
                      v34 = wil::details::in1diag3::Return_NtStatusMsg(
                              retaddr,
                              (void *)0x5A1,
                              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                              (const char *)(unsigned int)v28,
                              (int)"RtlSetControlSecurityDescriptor",
                              v35);
                    }
                  }
                }
                v8 = v34;
              }
              else
              {
                v8 = -2147024882;
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0x58A,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)0x8007000ELL,
                  (unsigned __int64)"RtlAllocateHeap",
                  v35);
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
              goto LABEL_48;
            }
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x56D,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v18,
              (unsigned __int64)"AppContainerDeriveSidFromMoniker",
              v35);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v38);
            v8 = v18;
LABEL_60:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&SecurityDescriptor);
            return v8;
          }
          v32 = wil::details::in1diag3::Return_NtStatusMsg(
                  retaddr,
                  (void *)0x55B,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)v12,
                  (int)"RtlQueryInformationAcl",
                  v35);
        }
      }
      v8 = v32;
      goto LABEL_60;
    }
    v31 = 1341LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v31,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v8,
    (unsigned __int64)"statusNtQuerySecutiryObject",
    v35);
  return v8;
}
