/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18000EB7C
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18000CC7C (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18000D5C0 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18000E39C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18000E61C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18006B78C (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18011E4D8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18000F25C (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000F3E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18011E838 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        char *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  char *v9; // r12
  char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rax
  char *v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r13
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v19; // rdi
  unsigned __int16 *v20; // rbx
  int v21; // eax
  unsigned __int16 *v22; // rbx
  void *v23; // rdx
  unsigned int Depth; // esi
  unsigned __int16 **v25; // rcx
  unsigned int *v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int16 *v30; // rax
  wil::details *v31; // rbx
  int v32; // eax
  void *v33; // rdx
  void *v34; // rdx
  int v35; // [rsp+20h] [rbp-30h]
  int v36; // [rsp+38h] [rbp-18h]
  unsigned __int16 *v37; // [rsp+40h] [rbp-10h] BYREF
  wil::details *v38; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v40; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 **v41; // [rsp+A0h] [rbp+50h]
  unsigned int *v42; // [rsp+A8h] [rbp+58h]

  v42 = a4;
  v41 = a3;
  v37 = 0LL;
  v40 = 0;
  LODWORD(v9) = 0;
  if ( !a1 || !a3 || !a4 || !a5 || !a6 || !a7 )
  {
    Depth = -2147024809;
    v28 = 123LL;
    goto LABEL_47;
  }
  if ( !*(_WORD *)a1 )
  {
    Depth = -2147024735;
    v28 = 125LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)Depth,
      v35);
    return Depth;
  }
  v10 = a1;
  v11 = 8704LL;
  do
  {
    if ( !*(_WORD *)v10 )
      break;
    v10 += 2;
    --v11;
  }
  while ( v11 );
  v12 = (8704 - v11) & -(__int64)(v11 != 0);
  if ( !v11 )
    return (unsigned int)wil::details::in1diag3::Return_NtStatusMsg(
                           retaddr,
                           (void *)0x87,
                           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                           (const char *)0xC000000DLL,
                           (int)"RtlStringCchLengthW %ws %u %u",
                           a1,
                           a2,
                           8704);
  v38 = 0LL;
  v13 = 0LL;
  v14 = (8704 - v11) & -(__int64)(v11 != 0);
  if ( v12 )
  {
    v15 = &a1[2 * v12 - 2];
    while ( 1 )
    {
      v16 = v14 - 1;
      if ( *(_WORD *)v15 == 92 )
        break;
      v15 -= 2;
      --v14;
      if ( !v16 )
        goto LABEL_16;
    }
    v13 = v14;
    v38 = (wil::details *)(v14 - 1);
  }
LABEL_16:
  v17 = v12 - v13;
  if ( v12 == v13 )
  {
    v36 = 8704;
    Depth = -2147024735;
    v29 = 153LL;
LABEL_35:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)Depth,
      (int)"Path %ws depth %u len %u",
      a1,
      a2,
      v36);
    return Depth;
  }
  if ( v17 >= 0xFF )
  {
    v36 = v12;
    Depth = -2147009079;
    v29 = 157LL;
    goto LABEL_35;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v17 + 2);
  v19 = Heap;
  v20 = Heap;
  if ( !Heap )
  {
    Depth = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (int)"settingNameLocal %ws depth %u len %u",
      a1,
      a2,
      v17);
LABEL_26:
    if ( !v20 )
    {
      v22 = v37;
      goto LABEL_23;
    }
    goto LABEL_28;
  }
  v21 = RtlStringCchCopyW(Heap, v17 + 1, (const unsigned __int16 *)&a1[2 * v13]);
  if ( v21 < 0 )
  {
    Depth = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0xA7,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              (const char *)(unsigned int)v21,
              (int)"RtlStringCchCopyW %ws depth %u startIndex %u",
              a1,
              a2,
              v13);
    goto LABEL_26;
  }
  if ( !v13 || (v9 = (char *)v38 + 1, v38 == (wil::details *)-1LL) )
  {
LABEL_21:
    v22 = v37;
    Depth = SettingValidator::ValidateContainerPathAndGetDepth(a2, v37, &v40);
    if ( (Depth & 0x80000000) == 0 )
    {
      v25 = v41;
      *a6 = v19;
      *a7 = v17;
      *v25 = v22;
      v22 = 0LL;
      Depth = 0;
      v26 = a5;
      *v42 = (unsigned int)v9;
      *v26 = v40;
      goto LABEL_23;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)Depth,
      (int)"ValidateContainerPathAndGetDepth %ws depth %u len %u",
      a1,
      a2,
      (_DWORD)v9);
    goto LABEL_29;
  }
  v30 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (_QWORD)v9 + 2);
  v31 = (wil::details *)v30;
  if ( !v30 )
  {
    Depth = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xB6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap %ws depth %u len %u",
      a1,
      a2,
      (_DWORD)v9);
    goto LABEL_28;
  }
  v32 = RtlStringCchCopyNW(v30, (unsigned __int64)v38 + 2, (const unsigned __int16 *)a1, (unsigned __int64)v38 + 1);
  if ( v32 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v37,
      v31);
    v38 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v38,
      0LL);
    if ( v38 )
      wil::details::RtlFreeProcessHeap(v38, v34);
    goto LABEL_21;
  }
  Depth = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0xBA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)(unsigned int)v32,
            (int)"RtlStringCchCopyNW %ws depth %u len %u",
            a1,
            a2,
            (_DWORD)v9);
  wil::details::RtlFreeProcessHeap(v31, v33);
LABEL_28:
  v22 = v37;
LABEL_29:
  wil::details::RtlFreeProcessHeap((wil::details *)v19, v23);
LABEL_23:
  if ( v22 )
    wil::details::RtlFreeProcessHeap((wil::details *)v22, v23);
  return Depth;
}
