/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18000D5C0
 * Callers:
 *     OpenStateAtom @ 0x18000CAB0 (OpenStateAtom.c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18000E1AC (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18000EB7C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000F3E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x180071E6C (--_GStateAtom@@QEAAPEAXI@Z.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, char *a2, DWORD **a3)
{
  unsigned int v6; // eax
  wil::details *v7; // rdi
  wil::details *v8; // rsi
  HKEY v9; // rcx
  int ValueW; // eax
  int v11; // eax
  int v12; // ebx
  PVOID Heap; // rax
  DWORD *v14; // rbx
  PVOID pvData; // rax
  int v16; // eax
  int v17; // eax
  int v18; // r14d
  DWORD v19; // r14d
  DWORD v20; // eax
  unsigned int v21; // eax
  void *v22; // rdx
  unsigned int v23; // r14d
  int v25; // eax
  const char *v26; // rax
  __int64 v27; // rdx
  int v28; // eax
  int pdwType; // [rsp+20h] [rbp-50h]
  int pdwTypea; // [rsp+20h] [rbp-50h]
  int pdwTypeb; // [rsp+20h] [rbp-50h]
  int pdwTypec; // [rsp+20h] [rbp-50h]
  int pdwTyped; // [rsp+20h] [rbp-50h]
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  __int64 v35; // [rsp+40h] [rbp-30h]
  DWORD v36; // [rsp+40h] [rbp-30h]
  unsigned int v37; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v41; // [rsp+C0h] [rbp+50h] BYREF
  DWORD v42; // [rsp+C8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      pdwType);
    return 2147942487LL;
  }
  lpValue = 0LL;
  lpSubKey[0] = 0LL;
  v37 = 0;
  v41 = 0;
  v42 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    lpSubKey,
    0LL);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)a1 + 2),
         (unsigned __int16 **)lpSubKey,
         &v37,
         &v42,
         (unsigned __int16 **)&lpValue,
         &v41);
  v7 = (wil::details *)lpValue;
  v8 = (wil::details *)lpSubKey[0];
  if ( v6 )
  {
    LODWORD(pcbData) = *((_DWORD *)a1 + 2);
    v23 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x3F,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)v6,
            (unsigned int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            a2,
            pcbData);
    goto LABEL_14;
  }
  v9 = *(HKEY *)a1;
  v42 = 0;
  v41 = 0;
  ValueW = RegGetValueW(v9, lpSubKey[0], lpValue, 0xFFFFu, &v42, 0LL, &v41);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v11 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x46,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)ValueW,
          (int)"RegGetValueW %ws key %ws name %ws",
          a2,
          v8,
          v7);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      pdwTypea);
    v25 = CommonHelper::ConvertToStateError(v12, -2147009085);
    v23 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v25,
        pdwTypec);
    goto LABEL_14;
  }
  if ( v42 - 100000001 > 0x24 )
  {
    v36 = v42;
    v26 = "IsRegValueTypeInRange %ws %ws %ws %u";
    v27 = 75LL;
    v23 = -2147024883;
LABEL_27:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v27,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v23,
      (int)v26,
      a2,
      v8,
      v7,
      v36);
    goto LABEL_14;
  }
  if ( v42 != 100000013 )
  {
    v36 = v42;
    v26 = "Path %ws key %ws name %ws type %u";
    v27 = 79LL;
    v23 = -2147023267;
    goto LABEL_27;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v14 = (DWORD *)Heap;
  if ( !Heap )
  {
    v23 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x52,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (int)"new %ws",
      a2);
    v14 = 0LL;
    goto LABEL_32;
  }
  *(_QWORD *)Heap = 0LL;
  *((_DWORD *)Heap + 2) = 0;
  *((_QWORD *)Heap + 2) = 0LL;
  RtlInitializeSRWLock((PRTL_SRWLOCK)Heap + 3);
  pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
  *((_QWORD *)v14 + 2) = pvData;
  if ( !pvData )
  {
    v23 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x55,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap %ws",
      a2);
LABEL_32:
    v7 = (wil::details *)lpValue;
    v8 = (wil::details *)lpSubKey[0];
LABEL_19:
    if ( v14 )
      StateAtom::`scalar deleting destructor'(v14, (unsigned int)v22);
    goto LABEL_14;
  }
  v7 = (wil::details *)lpValue;
  v8 = (wil::details *)lpSubKey[0];
  v37 = v41;
  v16 = RegGetValueW(*(HKEY *)a1, lpSubKey[0], lpValue, 0xFFFFu, &v42, pvData, &v41);
  if ( v16 > 0 )
    v16 = (unsigned __int16)v16 | 0x80070000;
  v17 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x59,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v16,
          (int)"RegGetValueW %ws %ws %ws %u",
          a2,
          v8,
          v7,
          v37);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v17,
      pdwTypeb);
    v28 = CommonHelper::ConvertToStateError(v18, -2147009085);
    v23 = v28;
    if ( v28 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v28,
        pdwTyped);
    goto LABEL_19;
  }
  v19 = v41;
  v20 = v41 - 8;
  v14[1] = v41 - 8;
  *v14 = v20;
  v14[2] = v19;
  v21 = StateAtom::ValidateSettingNodes((StateAtom *)v14);
  LODWORD(v35) = v19;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x63,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)v21,
    (int)"ValidateSettingNodes %ws key %ws name %ws size %u",
    a2,
    v8,
    v7,
    v35);
  v23 = 0;
  *a3 = v14;
LABEL_14:
  if ( v8 )
    wil::details::RtlFreeProcessHeap(v8, v22);
  if ( v7 )
    wil::details::RtlFreeProcessHeap(v7, v22);
  return v23;
}
