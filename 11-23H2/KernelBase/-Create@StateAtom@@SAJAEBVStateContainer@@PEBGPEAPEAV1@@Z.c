/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180018DC8
 * Callers:
 *     OpenStateAtom @ 0x180017DD0 (OpenStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800199A0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180019D10 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18001A504 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ??1?$unique_ptr@VStateAtom@@U?$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E254 (--1-$unique_ptr@VStateAtom@@U-$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, char *a2, _RTL_SRWLOCK **a3)
{
  unsigned int v5; // eax
  LPCWSTR v6; // rbx
  LPCWSTR v7; // rdi
  HKEY v8; // rcx
  int ValueW; // eax
  int v10; // eax
  int v11; // esi
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v13; // r15
  PVOID pvData; // rax
  LPCWSTR v15; // rbx
  LPCWSTR v16; // rdi
  DWORD v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // esi
  DWORD v21; // esi
  DWORD v22; // eax
  unsigned int v23; // eax
  unsigned int v25; // ebx
  int v26; // eax
  const char *v27; // rax
  __int64 v28; // rdx
  int v29; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPCWSTR v31; // [rsp+38h] [rbp-38h]
  LPCWSTR v32; // [rsp+38h] [rbp-38h]
  __int64 v33; // [rsp+40h] [rbp-30h]
  DWORD pdwType; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v35[2]; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v40; // [rsp+C8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    v25 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL);
    return v25;
  }
  lpValue = 0LL;
  lpSubKey = 0LL;
  v35[0] = 0;
  v40 = 0;
  pdwType = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v5 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)a1 + 2),
         (unsigned __int16 **)&lpSubKey,
         v35,
         &pdwType,
         (unsigned __int16 **)&lpValue,
         &v40);
  if ( v5 )
  {
    LODWORD(pcbData) = *((_DWORD *)a1 + 2);
    v25 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x3F,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)v5,
            (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            a2,
            pcbData);
LABEL_30:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpSubKey);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpValue);
    return v25;
  }
  v6 = lpValue;
  v7 = lpSubKey;
  v8 = *(HKEY *)a1;
  pdwType = 0;
  v40 = 0;
  ValueW = RegGetValueW(v8, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &v40);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v10 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x46,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)ValueW,
          (__int64)"RegGetValueW %ws key %ws name %ws",
          a2,
          v7,
          v6);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v10);
    v26 = CommonHelper::ConvertToStateError(v11, 0x80073DC3);
    v25 = v26;
    if ( v26 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v26);
    goto LABEL_30;
  }
  if ( pdwType - 100000001 > 0x24 )
  {
    v31 = v6;
    v25 = -2147024883;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4B,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000DLL,
      (unsigned __int64)"IsRegValueTypeInRange %ws %ws %ws %u",
      a2,
      v7,
      v31,
      pdwType);
    goto LABEL_30;
  }
  if ( pdwType != 100000013 )
  {
    v32 = v6;
    v25 = -2147023267;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4F,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007065DLL,
      (unsigned __int64)"Path %ws key %ws name %ws type %u",
      a2,
      v7,
      v32,
      pdwType);
    goto LABEL_30;
  }
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v13 = Heap;
  if ( !Heap )
  {
    *(_QWORD *)v35 = 0LL;
    v27 = "new %ws";
    v28 = 82LL;
    goto LABEL_28;
  }
  Heap->Ptr = 0LL;
  LODWORD(Heap[1].Ptr) = 0;
  Heap[2].Ptr = 0LL;
  RtlInitializeSRWLock(Heap + 3);
  *(_QWORD *)v35 = v13;
  pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
  v13[2].Ptr = pvData;
  if ( !pvData )
  {
    v27 = "RtlAllocateHeap %ws";
    v28 = 85LL;
LABEL_28:
    v25 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v28,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)v27,
      a2);
LABEL_29:
    wistd::unique_ptr<StateAtom,wistd::default_delete<StateAtom>>::~unique_ptr<StateAtom,wistd::default_delete<StateAtom>>(v35);
    goto LABEL_30;
  }
  v15 = lpValue;
  v16 = lpSubKey;
  v17 = v40;
  v18 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &v40);
  if ( v18 > 0 )
    v18 = (unsigned __int16)v18 | 0x80070000;
  v19 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x59,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v18,
          (__int64)"RegGetValueW %ws %ws %ws %u",
          a2,
          v16,
          v15,
          v17);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v19);
    v29 = CommonHelper::ConvertToStateError(v20, 0x80073DC3);
    v25 = v29;
    if ( v29 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v29);
    goto LABEL_29;
  }
  v21 = v40;
  v22 = v40 - 8;
  HIDWORD(v13->Ptr) = v40 - 8;
  LODWORD(v13->Ptr) = v22;
  LODWORD(v13[1].Ptr) = v21;
  v23 = StateAtom::ValidateSettingNodes((StateAtom *)v13);
  LODWORD(v33) = v21;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x63,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)v23,
    (__int64)"ValidateSettingNodes %ws key %ws name %ws size %u",
    a2,
    v16,
    v15,
    v33);
  *a3 = v13;
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
    v15 = lpValue;
  }
  if ( v15 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  return 0LL;
}
