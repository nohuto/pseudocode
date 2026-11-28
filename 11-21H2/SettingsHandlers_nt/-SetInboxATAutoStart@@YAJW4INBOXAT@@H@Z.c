/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7C4C
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18005E9F0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007F5F0 (-DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007F610 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801F6FF0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F871C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F87B0 (--1ATManager@@QEAA@XZ.c)
 *     ??1Accommodation@@QEAA@XZ @ 0x1801F8CD8 (--1Accommodation@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F9AD0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801FC0FC (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ @ 0x1801FCA14 (-SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801FF7AC (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  int NameOfInboxAT; // eax
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdx
  int IsInteractiveUser; // eax
  unsigned __int16 *v9; // rbx
  struct Accommodation *v10; // rdi
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // eax
  struct Accommodation *Block; // [rsp+20h] [rbp-E0h]
  _BYTE v19[352]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]
  unsigned __int16 *v21; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v22; // [rsp+1C8h] [rbp+C8h] BYREF

  v21 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v21);
  v5 = NameOfInboxAT;
  if ( NameOfInboxAT < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33C,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
    v6 = v21 - 12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 8LL))(*(_QWORD *)v6);
    return v5;
  }
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  v9 = v21;
  if ( IsInteractiveUser )
  {
    v10 = Accommodation::Open(v21);
    Block = v10;
    if ( !v10 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 - 2, 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 - 3) + 8LL))(*((_QWORD *)v9 - 3));
      return 2147500037LL;
    }
    ATManager::ATManager((ATManager *)v19, 1);
    if ( a2 )
    {
      v11 = StartList::Add((StartList *)v19, v10);
      if ( v11 < 0 )
      {
        v12 = 841LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
          (const char *)(unsigned int)v11);
        ATManager::~ATManager((ATManager *)v19);
        Accommodation::~Accommodation(v10);
        operator delete(v10);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 - 2, 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 - 3) + 8LL))(*((_QWORD *)v9 - 3));
        return (unsigned int)v11;
      }
      v22 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
      v13 = -1LL;
      do
        ++v13;
      while ( aNarrator[v13] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(&v22, L"narrator", (unsigned int)v13);
      v14 = v22;
      if ( !v22 )
        ATL::AtlThrowImpl(-2147467259);
      v15 = v22 - (_QWORD)v9;
      do
      {
        v16 = *(unsigned __int16 *)((char *)v9 + v15);
        v17 = *v9 - v16;
        if ( v17 )
          break;
        ++v9;
      }
      while ( v16 );
      if ( !v17 )
        StartList::SetNarratorAfterSigninResetCompleted();
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v14 - 24) + 8LL))(*(_QWORD *)(v14 - 24));
      v9 = v21;
      v10 = Block;
    }
    else
    {
      v11 = StartList::Remove((StartList *)v19, v10);
      if ( v11 < 0 )
      {
        v12 = 855LL;
        goto LABEL_13;
      }
    }
    ATManager::~ATManager((ATManager *)v19);
    Accommodation::~Accommodation(v10);
    operator delete(v10);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 - 3) + 8LL))(*((_QWORD *)v9 - 3));
  return 0LL;
}
