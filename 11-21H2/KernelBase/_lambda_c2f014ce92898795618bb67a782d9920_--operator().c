/*
 * XREFs of _lambda_c2f014ce92898795618bb67a782d9920_::operator() @ 0x18011C0F8
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18011C920 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     AppContainerDeriveSidFromMoniker @ 0x18008CA60 (AppContainerDeriveSidFromMoniker.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011BED4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011BEF4 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@ZU-$integral_cons.c)
 */

__int64 __fastcall lambda_c2f014ce92898795618bb67a782d9920_::operator()(__int64 a1)
{
  HKEY *v1; // r14
  _DWORD *v3; // rbx
  unsigned int Key; // eax
  NTSTATUS v6; // eax
  signed int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  PSECURITY_DESCRIPTOR v10; // rbx
  NTSTATUS v11; // eax
  unsigned int v12; // eax
  void *v13; // rdx
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v15; // eax
  ULONG v16; // edi
  ACL *Heap; // rax
  ACL *v18; // rbx
  NTSTATUS Acl; // eax
  void *v20; // rdx
  __int64 v21; // rax
  NTSTATUS v22; // eax
  unsigned int v23; // eax
  ULONG v24; // edi
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  PVOID v27; // rax
  void *v28; // rbx
  NTSTATUS v29; // eax
  unsigned int v30; // eax
  void *v31; // rdx
  NTSTATUS v32; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  void *v36; // rdx
  void *v37; // rdx
  void *v38; // rdx
  char *v39; // [rsp+30h] [rbp-41h]
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp-19h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+59h] [rbp-18h] BYREF
  WORD Control; // [rsp+5Ch] [rbp-15h] BYREF
  ULONG Length; // [rsp+60h] [rbp-11h] BYREF
  PVOID Ace; // [rsp+68h] [rbp-9h] BYREF
  PSID pSid; // [rsp+70h] [rbp-1h] BYREF
  ULONG Revision; // [rsp+78h] [rbp+7h] BYREF
  PACL Dacl; // [rsp+80h] [rbp+Fh] BYREF
  PACL v48; // [rsp+88h] [rbp+17h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+90h] [rbp+1Fh] BYREF
  ULONG Information; // [rsp+98h] [rbp+27h] BYREF
  __int64 v51; // [rsp+9Ch] [rbp+2Bh]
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
             (void *)0x526,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)Key,
             (unsigned __int64)"RegCreateKeyEx",
             v39);
  if ( *v3 == 1 )
  {
    Dacl = 0LL;
    Length = 0;
    v6 = NtQuerySecurityObject(*v1, 4u, 0LL, 0, &Length);
    v7 = RtlNtStatusToDosErrorNoTeb(v6);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    if ( (v8 & 0x80000000) == 0 )
    {
      v9 = -2147023537;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x543,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007054FLL,
        (unsigned __int64)"statusNtQuerySecutiryObject",
        v39);
      return v9;
    }
    if ( v8 != -2147024774 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x545,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v8,
        (unsigned __int64)"statusNtQuerySecutiryObject",
        v39);
      return v8;
    }
    SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
    v10 = SecurityDescriptor;
    if ( !SecurityDescriptor )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x54C,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap",
        v39);
      goto LABEL_55;
    }
    v11 = NtQuerySecurityObject(*v1, 4u, SecurityDescriptor, Length, &Length);
    if ( v11 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x551,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v11,
              (unsigned __int64)"NtQuerySecurityObject",
              v39);
LABEL_20:
      v9 = v12;
      goto LABEL_55;
    }
    DaclPresent[0] = 0;
    DaclDefaulted = 0;
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v10, DaclPresent, &Dacl, &DaclDefaulted);
    if ( DaclSecurityDescriptor < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x557,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)DaclSecurityDescriptor,
              (unsigned __int64)"RtlGetDaclSecurityDescriptor",
              v39);
      goto LABEL_20;
    }
    if ( !Dacl )
    {
      v9 = -2147023537;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x55A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007054FLL,
        (unsigned __int64)"RtlGetDaclSecurityDescriptor",
        v39);
LABEL_55:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        (wil::details **)&SecurityDescriptor,
        v13);
      return v9;
    }
    Information = 0;
    v51 = 8LL;
    v15 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
    if ( v15 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x563,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v15,
              (unsigned __int64)"RtlQueryInformationAcl",
              v39);
      goto LABEL_20;
    }
    v16 = v51 + 80;
    Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v51 + 80));
    v48 = Heap;
    v18 = Heap;
    if ( !Heap )
    {
      LODWORD(v39) = v16;
      v9 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x56C,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v39);
      goto LABEL_53;
    }
    Acl = RtlCreateAcl(Heap, v16, 2u);
    if ( Acl < 0 )
    {
      LODWORD(v39) = v16;
      v9 = wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x570,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)Acl,
             (unsigned __int64)"RtlCreateAcl %u",
             v39);
LABEL_53:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        (wil::details **)&v48,
        v20);
      goto LABEL_55;
    }
    v21 = *(_QWORD *)(a1 + 32);
    pSid = 0LL;
    v9 = AppContainerDeriveSidFromMoniker(*(char **)(v21 + 24), &pSid);
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x575,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v9,
        (unsigned __int64)"AppContainerDeriveSidFromMoniker",
        v39);
LABEL_51:
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSid);
      goto LABEL_53;
    }
    v22 = RtlAddAccessAllowedAceEx(v18, 2u, 0, 1u, pSid);
    if ( v22 < 0 )
    {
      v23 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x57A,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v22,
              (unsigned __int64)"RtlAddAccessAllowedAceEx",
              v39);
LABEL_37:
      v9 = v23;
      goto LABEL_51;
    }
    v24 = 0;
    if ( Information )
    {
      while ( 1 )
      {
        Ace = 0LL;
        v25 = RtlGetAce(Dacl, v24, &Ace);
        if ( v25 < 0 )
          break;
        v26 = RtlAddAce(v18, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
        if ( v26 < 0 )
        {
          LODWORD(v39) = v24;
          v23 = wil::details::in1diag3::Return_NtStatusMsg(
                  retaddr,
                  (void *)0x58C,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)v26,
                  (unsigned __int64)"RtlAddAce %lu",
                  v39);
          goto LABEL_37;
        }
        if ( ++v24 >= Information )
          goto LABEL_32;
      }
      LODWORD(v39) = v24;
      v23 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x588,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v25,
              (unsigned __int64)"RtlGetAce %lu",
              v39);
      goto LABEL_37;
    }
LABEL_32:
    v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
    Ace = v27;
    v28 = v27;
    if ( !v27 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x592,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap",
        v39);
      goto LABEL_50;
    }
    v29 = RtlCreateSecurityDescriptor(v27, 1u);
    if ( v29 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x596,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v29,
              (unsigned __int64)"RtlCreateSecurityDescriptor",
              v39);
LABEL_46:
      v9 = v30;
LABEL_50:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        (wil::details **)&Ace,
        v31);
      goto LABEL_51;
    }
    v32 = RtlSetDaclSecurityDescriptor(v28, 1u, v48, 0);
    if ( v32 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x59A,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v32,
              (unsigned __int64)"RtlSetDaclSecurityDescriptor",
              v39);
      goto LABEL_46;
    }
    Control = 0;
    Revision = 0;
    ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(SecurityDescriptor, &Control, &Revision);
    if ( ControlSecurityDescriptor < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A2,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)ControlSecurityDescriptor,
              (unsigned __int64)"RtlGetControlSecurityDescriptor",
              v39);
      goto LABEL_46;
    }
    v34 = RtlSetControlSecurityDescriptor(v28, Control & 0x500, Control & 0x500);
    if ( v34 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A9,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v34,
              (unsigned __int64)"RtlSetControlSecurityDescriptor",
              v39);
      goto LABEL_46;
    }
    v35 = NtSetSecurityObject(*v1, 4u, v28);
    if ( v35 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5AD,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v35,
              (unsigned __int64)"NtSetSecurityObject",
              v39);
      goto LABEL_46;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      (wil::details **)&Ace,
      v36);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSid);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      (wil::details **)&v48,
      v37);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      (wil::details **)&SecurityDescriptor,
      v38);
  }
  return 0LL;
}
