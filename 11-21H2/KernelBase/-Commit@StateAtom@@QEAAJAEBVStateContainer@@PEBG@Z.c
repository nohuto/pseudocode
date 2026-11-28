/*
 * XREFs of ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18011E4D8
 * Callers:
 *     CommitStateAtom @ 0x180118AC0 (CommitStateAtom.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18000EB7C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000F3E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180080F88 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 */

__int64 __fastcall StateAtom::Commit(StateAtom *this, const struct StateContainer *a2, char *a3)
{
  _RTL_SRWLOCK *v3; // rsi
  int v7; // eax
  unsigned int v8; // r14d
  PVOID Heap; // rax
  WCHAR *v10; // rdi
  wil::details *v11; // rbx
  _DWORD *v12; // rcx
  int v13; // rax^4
  int v14; // r14d
  int Key; // eax
  int v16; // eax
  int v17; // r14d
  unsigned int v18; // r13d
  unsigned int v19; // edx
  HKEY v20; // rcx
  int v21; // r14d
  int v22; // eax
  int v23; // eax
  int v24; // eax
  void *v25; // rdx
  unsigned int *v27; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+38h] [rbp-38h]
  __int64 v29; // [rsp+38h] [rbp-38h]
  LPCWSTR lpValueName; // [rsp+50h] [rbp-20h] BYREF
  wil::details *v31; // [rsp+58h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v34; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp+48h] BYREF
  char *v36; // [rsp+C0h] [rbp+50h]
  unsigned int v37; // [rsp+C8h] [rbp+58h] BYREF

  v36 = a3;
  v3 = (_RTL_SRWLOCK *)((char *)this + 24);
  lpValueName = 0LL;
  v31 = 0LL;
  v37 = 0;
  v34 = 0;
  v35 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v31,
    0LL);
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a3,
         *((_DWORD *)a2 + 2),
         (unsigned __int16 **)&v31,
         &v37,
         &v35,
         (unsigned __int16 **)&lpValueName,
         &v34);
  v8 = v7;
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
LABEL_6:
    v10 = (WCHAR *)lpValueName;
    v11 = v31;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    if ( !Heap )
    {
      v8 = -2147024882;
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
      goto LABEL_6;
    }
    *((_QWORD *)this + 2) = Heap;
    *((_DWORD *)this + 2) = 8;
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  v12 = (_DWORD *)(*((_QWORD *)this + 2) + *((unsigned int *)this + 1));
  v13 = MEMORY[0x7FFE0018];
  v11 = v31;
  *v12 = MEMORY[0x7FFE0014];
  v12[1] = v13;
  hKey[0] = 0LL;
  v10 = (WCHAR *)lpValueName;
  if ( v11 && *(_WORD *)v11 )
  {
    v14 = *((_DWORD *)a2 + 2);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    Key = RegCreateKeyExInternalW(*(_QWORD *)a2, (const WCHAR *)v11, 0, 0LL, 0, 2u, 0LL, hKey, 0LL, 0LL);
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    LODWORD(v29) = v14;
    v16 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x28C,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)Key,
            (int)"RegCreateKeyExW %ws %ws %u",
            v36,
            v11,
            v29);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 653;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28D,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v16);
      v19 = -2147009091;
      goto LABEL_20;
    }
    v20 = hKey[0];
  }
  else
  {
    v20 = *(HKEY *)a2;
  }
  v21 = *((_DWORD *)a2 + 2);
  v22 = RegSetValueExW(v20, v10, 0, 0x5F5E10Du, *((const BYTE **)this + 2), *((_DWORD *)this + 1) + 8);
  if ( v22 > 0 )
    v22 = (unsigned __int16)v22 | 0x80070000;
  LODWORD(v28) = v21;
  v23 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x299,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v22,
          (int)"RegSetValueExW %ws %ws %u",
          v36,
          v10,
          v28);
  v17 = v23;
  if ( v23 < 0 )
  {
    v18 = 666;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v23);
    v19 = -2147009084;
LABEL_20:
    v24 = CommonHelper::ConvertToStateError(v17, v19);
    v8 = v24;
    if ( v24 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v24);
    goto LABEL_23;
  }
  v8 = 0;
LABEL_23:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_25:
  RtlReleaseSRWLockShared(v3);
  if ( v11 )
    wil::details::RtlFreeProcessHeap(v11, v25);
  if ( v10 )
    wil::details::RtlFreeProcessHeap((wil::details *)v10, v25);
  return v8;
}
