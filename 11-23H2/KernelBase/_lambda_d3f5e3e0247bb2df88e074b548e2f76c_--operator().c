/*
 * XREFs of _lambda_d3f5e3e0247bb2df88e074b548e2f76c_::operator() @ 0x18001B980
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001B918 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     AppContainerLookupMoniker @ 0x18000DA60 (AppContainerLookupMoniker.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x18001BC58 (--0StateSpace@@AEAA@XZ.c)
 *     ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x18001BCBC (-GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001BD04 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001F110 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180027FE4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_d3f5e3e0247bb2df88e074b548e2f76c_::operator()(__int64 a1)
{
  const char **v1; // r14
  const char *v3; // rcx
  int EffectiveToken; // ebx
  StateSpace *Heap; // rax
  __int64 v6; // rdi
  const unsigned __int16 **v7; // r12
  unsigned __int16 *v8; // rcx
  int v9; // esi
  __int64 v10; // r8
  unsigned __int16 *v11; // rcx
  enum _APPCONTAINER_SID_TYPE v12; // esi
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // r8d
  const char *v17; // rax
  __int64 v18; // rdx
  char *v19; // [rsp+28h] [rbp-D8h]
  enum _APPCONTAINER_SID_TYPE v20[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[80]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v1 = *(const char ***)a1;
  v21 = 0LL;
  v3 = *v1;
  *(_QWORD *)v20 = 0LL;
  EffectiveToken = StringCchLengthW((const unsigned __int16 *)v3, 0x41uLL, (unsigned __int64 *)v20);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchLengthW",
      v19);
    return (unsigned int)EffectiveToken;
  }
  if ( *(_QWORD *)v20 > 0x40uLL )
  {
    SLODWORD(v19) = v20[0];
    EffectiveToken = -2147024809;
    v17 = "StringCchLengthW %u";
    v18 = 199LL;
LABEL_27:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)v17,
      v19);
    return (unsigned int)EffectiveToken;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    Heap = StateSpace::StateSpace(Heap);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(const unsigned __int16 ***)(a1 + 16);
  *(_QWORD *)v6 = Heap;
  if ( !Heap )
  {
    EffectiveToken = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xCB,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Package %ws userSid %ws",
      *v1,
      *v7);
    return (unsigned int)EffectiveToken;
  }
  EffectiveToken = StringCchLengthW(*v7, 0x7FFFFFFFuLL, &v21);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xCC,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchLengthW",
      v19);
    return (unsigned int)EffectiveToken;
  }
  *(_QWORD *)(*(_QWORD *)v6 + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v21 + 2);
  v8 = *(unsigned __int16 **)(*(_QWORD *)v6 + 16LL);
  if ( !v8 )
  {
    EffectiveToken = -2147024882;
    LODWORD(v19) = v21;
    v18 = 208LL;
    v17 = "RtlAllocateHeap %u";
    goto LABEL_27;
  }
  v9 = v21;
  EffectiveToken = StringCchCopyW(v8, v21 + 1, *v7);
  if ( EffectiveToken < 0 )
  {
    LODWORD(v19) = v9;
    v17 = "StringCchCopyW %u";
    v18 = 211LL;
    goto LABEL_27;
  }
  v10 = *(_QWORD *)v20;
  *(_DWORD *)(*(_QWORD *)v6 + 52LL) = v9;
  *(_QWORD *)(*(_QWORD *)v6 + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v10 + 2);
  v11 = *(unsigned __int16 **)(*(_QWORD *)v6 + 24LL);
  if ( !v11 )
  {
    EffectiveToken = -2147024882;
    SLODWORD(v19) = v20[0];
    v18 = 219LL;
    v17 = "RtlAllocateHeap %u";
    goto LABEL_27;
  }
  v12 = v20[0];
  EffectiveToken = StringCchCopyW(v11, *(_QWORD *)v20 + 1LL, (const unsigned __int16 *)*v1);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchCopyW %ws %u",
      *v1,
      v12);
    return (unsigned int)EffectiveToken;
  }
  *(_DWORD *)(*(_QWORD *)v6 + 32LL) = v12;
  v13 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(LPCWCH *)(*(_QWORD *)v6 + 24LL),
          0LL);
  EffectiveToken = v13;
  if ( !v13 )
  {
    LODWORD(v19) = v12;
    v17 = "PackageNameAndPublisherIdFromFamilyName %u";
    EffectiveToken = -2147418113;
    v18 = 234LL;
    goto LABEL_27;
  }
  if ( v13 != 122 )
  {
    if ( v13 > 0 )
      EffectiveToken = (unsigned __int16)v13 | 0x80070000;
    if ( EffectiveToken >= 0 )
      return (unsigned int)EffectiveToken;
    LODWORD(v19) = v12;
    v17 = "PackageNameAndPublisherIdFromFamilyName %u";
    v18 = 237LL;
    goto LABEL_27;
  }
  *(_QWORD *)(*(_QWORD *)v6 + 40LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)v6 + 40LL) )
  {
    EffectiveToken = -2147024882;
    LODWORD(v19) = 0;
    v18 = 244LL;
    v17 = "RtlAllocateHeap %u";
    goto LABEL_27;
  }
  v14 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(LPCWCH *)(*(_QWORD *)v6 + 24LL),
          *(_QWORD *)(*(_QWORD *)v6 + 40LL));
  if ( v14 )
  {
    LODWORD(v19) = 0;
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0xF8,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v14,
             (unsigned __int64)"PackageNameAndPublisherIdFromFamilyName %u publisherSize %u",
             v19,
             0);
  }
  *(_DWORD *)(*(_QWORD *)v6 + 48LL) = -1;
  hObject = 0LL;
  EffectiveToken = CommonHelper::GetEffectiveToken(&hObject);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x101,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"GetEffectiveToken %ls %ls",
      (const char *)*v7,
      *v1);
LABEL_23:
    Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&hObject);
    return (unsigned int)EffectiveToken;
  }
  EffectiveToken = Common::SidHelper::GetAppContainerSid(hObject, v20, v15, v23);
  if ( EffectiveToken < 0 )
  {
    LODWORD(v19) = *(_DWORD *)(*(_QWORD *)v6 + 48LL);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x108,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"GetAppContainerSid %u",
      v19);
    goto LABEL_23;
  }
  if ( v20[0] == ChildAppContainerSidType )
  {
    **(_DWORD **)v6 = 1;
    EffectiveToken = AppContainerLookupMoniker(v23, (_QWORD *)(*(_QWORD *)v6 + 8LL));
    if ( EffectiveToken < 0 )
    {
      LODWORD(v19) = 1;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x112,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)EffectiveToken,
        (unsigned __int64)"AppContainerLookupMoniker %u %u",
        v19,
        *(_DWORD *)(*(_QWORD *)v6 + 48LL));
      goto LABEL_23;
    }
  }
  ***(_QWORD ***)(a1 + 24) = *(_QWORD *)v6;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
