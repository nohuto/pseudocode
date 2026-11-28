/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18014E290
 * Callers:
 *     CommitStateAtom @ 0x18014A430 (CommitStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800199A0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180019D10 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180083C50 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, char *a3)
{
  _RTL_SRWLOCK *v3; // rsi
  int v7; // ebx
  PVOID Heap; // rax
  _DWORD *v9; // rcx
  int v10; // rax^4
  const WCHAR *v11; // rdi
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  unsigned int v16; // edi
  unsigned int v17; // edx
  int v18; // ecx
  HKEY v19; // rcx
  LPCWSTR v20; // rbx
  int v21; // r12d
  int v22; // eax
  int v23; // eax
  int v24; // r15d
  int v25; // eax
  unsigned int *v27; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+38h] [rbp-38h]
  __int64 v29; // [rsp+38h] [rbp-38h]
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v34; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v36; // [rsp+C8h] [rbp+58h] BYREF

  v3 = (_RTL_SRWLOCK *)((char *)this + 24);
  lpValueName = 0LL;
  P[0] = 0LL;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    P,
    0LL);
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a3,
         *((_DWORD *)a2 + 2),
         (unsigned __int16 **)P,
         &v36,
         &v35,
         (unsigned __int16 **)&lpValueName,
         &v34);
  if ( v7 < 0 )
  {
    LODWORD(v27) = *((_DWORD *)a2 + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x271,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v7,
      (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
      a3,
      v27);
LABEL_23:
    RtlReleaseSRWLockShared(v3);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(P);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&lpValueName);
    return (unsigned int)v7;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      v7 = -2147024882;
      LODWORD(v27) = *((_DWORD *)a2 + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x278,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %ws depth %u",
        a3,
        v27);
      AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
      goto LABEL_23;
    }
    *((_QWORD *)this + 2) = Heap;
    *((_DWORD *)this + 2) = 8;
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  v9 = (_DWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1));
  v10 = MEMORY[0x7FFE0018];
  *v9 = MEMORY[0x7FFE0014];
  v9[1] = v10;
  hKey = 0LL;
  v11 = (const WCHAR *)P[0];
  if ( P[0] && *(_WORD *)P[0] )
  {
    v12 = *((_DWORD *)a2 + 2);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v13 = RegCreateKeyExInternalW(*(_QWORD *)a2, v11, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL, 0LL);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    LODWORD(v29) = v12;
    v14 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x28C,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)v13,
            (__int64)"RegCreateKeyExW %ws %ws %u",
            a3,
            v11,
            v29);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 653;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28D,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v14);
      v17 = -2147009091;
      v18 = v15;
LABEL_19:
      v25 = CommonHelper::ConvertToStateError(v18, v17);
      v7 = v25;
      if ( v25 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v25);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_23;
    }
    v19 = hKey;
  }
  else
  {
    v19 = *(HKEY *)a2;
  }
  v20 = lpValueName;
  v21 = *((_DWORD *)a2 + 2);
  v22 = RegSetValueExW(v19, lpValueName, 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
  if ( v22 > 0 )
    v22 = (unsigned __int16)v22 | 0x80070000;
  LODWORD(v28) = v21;
  v23 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x299,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v22,
          (__int64)"RegSetValueExW %ws %ws %u",
          a3,
          v20,
          v28);
  v24 = v23;
  if ( v23 < 0 )
  {
    v16 = 666;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v23);
    v17 = -2147009084;
    v18 = v24;
    goto LABEL_19;
  }
  if ( hKey )
    RegCloseKey(hKey);
  RtlReleaseSRWLockShared(v3);
  if ( v11 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
    v20 = lpValueName;
  }
  if ( v20 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  return 0LL;
}
