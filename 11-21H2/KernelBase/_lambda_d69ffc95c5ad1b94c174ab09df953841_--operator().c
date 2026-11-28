/*
 * XREFs of _lambda_d69ffc95c5ad1b94c174ab09df953841_::operator() @ 0x18001D520
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001C100 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     AppContainerLookupMoniker @ 0x180017EF0 (AppContainerLookupMoniker.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x18001C168 (--0StateSpace@@AEAA@XZ.c)
 *     ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x18001C1CC (-GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001C214 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001DE6C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180037474 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_d69ffc95c5ad1b94c174ab09df953841_::operator()(__int64 a1)
{
  const char **v1; // r15
  const char *v3; // rcx
  int EffectiveToken; // ebx
  StateSpace *Heap; // rax
  __int64 v6; // rdi
  const unsigned __int16 **v7; // rsi
  unsigned __int16 *v8; // rcx
  int v9; // r13d
  unsigned __int64 v10; // r8
  unsigned __int16 *v11; // rcx
  int v12; // esi
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // r8
  int AppContainerSid; // eax
  const char *v18; // rax
  __int64 v19; // rdx
  char *v20; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[80]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v1 = *(const char ***)a1;
  v22 = 0LL;
  v3 = *v1;
  v21 = 0LL;
  EffectiveToken = StringCchLengthW((const unsigned __int16 *)v3, 0x41uLL, &v21);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchLengthW",
      v20);
    return (unsigned int)EffectiveToken;
  }
  if ( v21 > 0x40 )
  {
    LODWORD(v20) = v21;
    EffectiveToken = -2147024809;
    v18 = "StringCchLengthW %u";
    v19 = 210LL;
LABEL_26:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)v18,
      v20);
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
      (void *)0xD6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Package %ws userSid %ws",
      *v1,
      *v7);
    return (unsigned int)EffectiveToken;
  }
  EffectiveToken = StringCchLengthW(*v7, 0x7FFFFFFFuLL, &v22);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchLengthW",
      v20);
    return (unsigned int)EffectiveToken;
  }
  *(_QWORD *)(*(_QWORD *)v6 + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v22 + 2);
  v8 = *(unsigned __int16 **)(*(_QWORD *)v6 + 16LL);
  if ( !v8 )
  {
    EffectiveToken = -2147024882;
    LODWORD(v20) = v22;
    v19 = 219LL;
    v18 = "RtlAllocateHeap %u";
    goto LABEL_26;
  }
  v9 = v22;
  EffectiveToken = StringCchCopyW(v8, v22 + 1, *v7);
  if ( EffectiveToken < 0 )
  {
    LODWORD(v20) = v9;
    v18 = "StringCchCopyW %u";
    v19 = 222LL;
    goto LABEL_26;
  }
  v10 = v21;
  *(_DWORD *)(*(_QWORD *)v6 + 52LL) = v9;
  *(_QWORD *)(*(_QWORD *)v6 + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v10 + 2);
  v11 = *(unsigned __int16 **)(*(_QWORD *)v6 + 24LL);
  if ( !v11 )
  {
    EffectiveToken = -2147024882;
    LODWORD(v20) = v21;
    v19 = 230LL;
    v18 = "RtlAllocateHeap %u";
    goto LABEL_26;
  }
  v12 = v21;
  EffectiveToken = StringCchCopyW(v11, v21 + 1, (const unsigned __int16 *)*v1);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEA,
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
    LODWORD(v20) = v12;
    v18 = "PackageNameAndPublisherIdFromFamilyName %u";
    EffectiveToken = -2147418113;
    v19 = 245LL;
    goto LABEL_26;
  }
  if ( v13 != 122 )
  {
    if ( v13 > 0 )
      EffectiveToken = (unsigned __int16)v13 | 0x80070000;
    if ( EffectiveToken >= 0 )
      return (unsigned int)EffectiveToken;
    LODWORD(v20) = v12;
    v18 = "PackageNameAndPublisherIdFromFamilyName %u";
    v19 = 248LL;
    goto LABEL_26;
  }
  *(_QWORD *)(*(_QWORD *)v6 + 40LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)v6 + 40LL) )
  {
    EffectiveToken = -2147024882;
    LODWORD(v20) = 0;
    v19 = 255LL;
    v18 = "RtlAllocateHeap %u";
    goto LABEL_26;
  }
  v14 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(LPCWCH *)(*(_QWORD *)v6 + 24LL),
          *(_QWORD *)(*(_QWORD *)v6 + 40LL));
  if ( !v14 )
  {
    *(_DWORD *)(*(_QWORD *)v6 + 48LL) = -1;
    hObject = 0LL;
    EffectiveToken = CommonHelper::GetEffectiveToken(&hObject);
    if ( EffectiveToken < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x10C,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)EffectiveToken,
        (unsigned __int64)"GetEffectiveToken %ls %ls",
        **(const char ***)(a1 + 16),
        *v1);
    }
    else
    {
      AppContainerSid = Common::SidHelper::GetAppContainerSid(hObject, (enum _APPCONTAINER_SID_TYPE *)&v21, v15, v24);
      EffectiveToken = AppContainerSid;
      if ( AppContainerSid < 0 )
      {
        LODWORD(v20) = *(_DWORD *)(*(_QWORD *)v6 + 48LL);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x113,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)AppContainerSid,
          (unsigned __int64)"GetAppContainerSid %u",
          v20);
      }
      else if ( (_DWORD)v21 == 1
             && (**(_DWORD **)v6 = 1,
                 EffectiveToken = AppContainerLookupMoniker(v24, (_QWORD *)(*(_QWORD *)v6 + 8LL)),
                 EffectiveToken < 0) )
      {
        LODWORD(v20) = 1;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x11D,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)EffectiveToken,
          (unsigned __int64)"AppContainerLookupMoniker %u %u",
          v20,
          *(_DWORD *)(*(_QWORD *)v6 + 48LL));
      }
      else
      {
        EffectiveToken = 0;
        ***(_QWORD ***)(a1 + 24) = *(_QWORD *)v6;
      }
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return (unsigned int)EffectiveToken;
  }
  LODWORD(v20) = 0;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x103,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v14,
           (unsigned __int64)"PackageNameAndPublisherIdFromFamilyName %u publisherSize %u",
           v20,
           0);
}
