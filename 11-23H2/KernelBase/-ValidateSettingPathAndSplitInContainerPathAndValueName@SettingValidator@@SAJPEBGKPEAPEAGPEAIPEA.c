/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180019D10
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180017C00 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180018DC8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180019458 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800196E0 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18005EE70 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18014E290 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18001A378 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18014E630 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18014E6AC (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@de.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        char *a1,
        int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  __int64 v7; // r15
  unsigned int *v9; // r13
  __int64 v10; // rcx
  char *i; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rsi
  char *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r14
  unsigned __int16 *v19; // rdi
  unsigned __int64 v20; // rdx
  unsigned __int16 *v21; // rcx
  char *v22; // r9
  int v23; // r10d
  unsigned __int16 v24; // ax
  char *v25; // rbx
  int Depth; // eax
  unsigned int v27; // esi
  unsigned int v28; // ebx
  PVOID v30; // rax
  int v31; // eax
  unsigned int v32; // ebx
  char *v33; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *Heap; // [rsp+50h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+47h]
  unsigned int v37; // [rsp+B8h] [rbp+4Fh] BYREF
  char *v38; // [rsp+C0h] [rbp+57h]
  unsigned __int16 **v39; // [rsp+C8h] [rbp+5Fh]
  unsigned int *v40; // [rsp+D0h] [rbp+67h]

  v40 = a4;
  v39 = a3;
  LODWORD(v38) = a2;
  LODWORD(v7) = 0;
  v33 = 0LL;
  v37 = 0;
  if ( !a1 || !a3 || !a4 || (v9 = a5) == 0LL || !a6 || !a7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return 2147942487LL;
  }
  if ( !*(_WORD *)a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return 2147942561LL;
  }
  v10 = 8704LL;
  for ( i = a1; *(_WORD *)i; i += 2 )
  {
    if ( !--v10 )
    {
      v28 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x87,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              (const char *)0xC000000DLL,
              (int)"RtlStringCchLengthW %ws %u %u",
              a1,
              a2,
              8704);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
      return v28;
    }
  }
  v12 = 8704 - v10;
  v13 = 8704 - v10;
  v14 = 0LL;
  v15 = 0LL;
  if ( v10 != 8704 )
  {
    v16 = &a1[2 * v12 - 2];
    while ( 1 )
    {
      v17 = v12 - 1;
      if ( *(_WORD *)v16 == 92 )
        break;
      v16 -= 2;
      --v12;
      if ( !v17 )
        goto LABEL_16;
    }
    v14 = v12;
    v15 = v12 - 1;
LABEL_16:
    a2 = (int)v38;
  }
  v18 = v13 - v14;
  if ( v13 == v14 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x99,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (unsigned __int64)"Path %ws depth %u len %u",
      a1,
      a2,
      8704);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return 2147942561LL;
  }
  if ( v18 >= 0xFF )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x9D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80073DC9LL,
      (unsigned __int64)"Path %ws depth %u len %u",
      a1,
      a2,
      v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return 2147958217LL;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18 + 2);
  v19 = Heap;
  if ( !Heap )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"settingNameLocal %ws depth %u len %u",
      a1,
      (_DWORD)v38,
      v18);
    goto LABEL_48;
  }
  v20 = v18 + 1;
  v21 = Heap;
  v22 = &a1[2 * v14 - (_QWORD)Heap];
  v23 = 0;
  while ( 2147483646 - (v18 + 1) + v20 )
  {
    v24 = *(_WORD *)&v22[(_QWORD)v21];
    if ( !v24 )
    {
      if ( v20 )
        break;
LABEL_36:
      --v21;
      v23 = -2147483643;
      break;
    }
    *v21++ = v24;
    if ( !--v20 )
      goto LABEL_36;
  }
  *v21 = 0;
  if ( v23 < 0 )
  {
    v32 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0xA7,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)(unsigned int)v23,
            (int)"RtlStringCchCopyW %ws depth %u startIndex %u",
            a1,
            (_DWORD)v38,
            v14);
    goto LABEL_40;
  }
  if ( !v14 )
    goto LABEL_28;
  v7 = v15 + 1;
  if ( v15 == -1 )
    goto LABEL_28;
  v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 2);
  P[0] = v30;
  if ( !v30 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xB6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %ws depth %u len %u",
      a1,
      (_DWORD)v38,
      v15 + 1);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(P);
LABEL_48:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Heap);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return 2147942414LL;
  }
  v31 = RtlStringCchCopyNW((unsigned __int16 *)v30, v15 + 2, (const unsigned __int16 *)a1, v15 + 1);
  if ( v31 < 0 )
  {
    v32 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0xBA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)(unsigned int)v31,
            (int)"RtlStringCchCopyNW %ws depth %u len %u",
            a1,
            (_DWORD)v38,
            (int)v15 + 1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
LABEL_40:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Heap);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return v32;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
    &v33,
    P);
  if ( P[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  v19 = Heap;
LABEL_28:
  v25 = v33;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth((char *)(unsigned int)v38, v33, &v37);
  v27 = Depth;
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)Depth,
      (unsigned __int64)"ValidateContainerPathAndGetDepth %ws depth %u len %u",
      a1,
      (_DWORD)v38,
      v7);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Heap);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return v27;
  }
  else
  {
    *a6 = v19;
    *a7 = v18;
    *v39 = (unsigned __int16 *)v25;
    *v40 = v7;
    *v9 = v37;
    return 0LL;
  }
}
