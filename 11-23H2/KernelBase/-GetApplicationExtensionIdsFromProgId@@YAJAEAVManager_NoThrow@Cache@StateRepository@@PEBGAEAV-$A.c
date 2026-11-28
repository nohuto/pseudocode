/*
 * XREFs of ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x180152914
 * Callers:
 *     ExtensionProgIdExists @ 0x1801553B0 (ExtensionProgIdExists.c)
 *     GetPackageFamilyNameFromProgId @ 0x180155FF0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18014EF48 (--1-$unique_ptr@DU-$default_delete@D@wistd@@@wistd@@QEAA@XZ.c)
 *     ??1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150EE0 (--1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150F0C (--1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180151008 (--1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Add@?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAAJPEA_J@Z @ 0x180151138 (-Add@-$Array@_JV-$ContainerOperations@_J_J@Common@@VNoKey@2@V-$ContainerOperations@VNoKey@Common.c)
 *     ?Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHandler_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801521B4 (-Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHa.c)
 *     ?Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@FileTypeAssociation_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180152574 (-Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Fi.c)
 *     ?Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180152744 (-Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoTh.c)
 *     ?OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154B18 (-OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_.c)
 *     ?OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154DF4 (-OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVMa.c)
 *     ?OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x1801550D0 (-OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThr.c)
 */

__int64 __fastcall GetApplicationExtensionIdsFromProgId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int16 *a2,
        _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  void *v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  void *v17; // rdx
  int v18; // eax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  void *v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v30; // r9
  __int64 v31; // rdx
  void *v32; // [rsp+28h] [rbp-89h] BYREF
  __int64 v33; // [rsp+30h] [rbp-81h] BYREF
  int v34; // [rsp+38h] [rbp-79h]
  __int64 v35; // [rsp+40h] [rbp-71h]
  __int64 v36; // [rsp+48h] [rbp-69h] BYREF
  int v37; // [rsp+50h] [rbp-61h]
  __int64 v38; // [rsp+58h] [rbp-59h]
  _OWORD v39[2]; // [rsp+60h] [rbp-51h] BYREF
  _OWORD v40[2]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-11h] BYREF
  int v42; // [rsp+A8h] [rbp-9h]
  __int64 v43; // [rsp+B0h] [rbp-1h]
  __int128 v44; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v45; // [rsp+C8h] [rbp+17h]
  __int128 v46; // [rsp+D8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  char v48; // [rsp+130h] [rbp+7Fh] BYREF

  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v6 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::OpenByProgID(
         (StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v41,
         a1,
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x313,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v7);
LABEL_53:
    StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v41);
    return v7;
  }
  v48 = 0;
  memset(v39, 0, sizeof(v39));
  v8 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v41, 1LL, (__int64)v39, &v48);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 125LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_52;
  }
  while ( v48 )
  {
    v32 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &v32);
    v10 = v32;
    if ( !v32 )
    {
      v7 = -2147024882;
      v14 = 129LL;
      v13 = 2147942414LL;
      goto LABEL_15;
    }
    *(_QWORD *)v32 = *((_QWORD *)&v39[0] + 1);
    v11 = Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::Add(
            a3,
            (__int64)v10);
    v7 = v11;
    if ( v11 < 0 )
    {
      v13 = (unsigned int)v11;
      v14 = 131LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v13);
      wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&v32);
      goto LABEL_52;
    }
    ++v42;
    v8 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v41, 1LL, (__int64)v39, &v48);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 133LL;
      goto LABEL_5;
    }
  }
  v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v12 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::OpenByProgID(
          (StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow *)&v33,
          a1,
          a2);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x313,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)(unsigned int)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v7);
LABEL_51:
    StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v33);
LABEL_52:
    StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v39);
    goto LABEL_53;
  }
  memset(v40, 0, sizeof(v40));
  v15 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
          (__int64)&v33,
          1LL,
          (__int64)v40,
          &v48);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 141LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_50;
  }
  while ( v48 )
  {
    v32 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &v32);
    v17 = v32;
    if ( !v32 )
    {
      v7 = -2147024882;
      v21 = 145LL;
      v20 = 2147942414LL;
      goto LABEL_28;
    }
    *(_QWORD *)v32 = *((_QWORD *)&v40[0] + 1);
    v18 = Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::Add(
            a3,
            (__int64)v17);
    v7 = v18;
    if ( v18 < 0 )
    {
      v20 = (unsigned int)v18;
      v21 = 147LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v20);
      wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&v32);
      goto LABEL_50;
    }
    ++v34;
    v15 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
            (__int64)&v33,
            1LL,
            (__int64)v40,
            &v48);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 149LL;
      goto LABEL_19;
    }
  }
  v36 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v19 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::OpenByProgID(
          (StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow *)&v36,
          a1,
          a2);
  v7 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AF,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
      (const char *)(unsigned int)v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v7);
LABEL_49:
    StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v36);
LABEL_50:
    StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v40);
    goto LABEL_51;
  }
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v22 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get((__int64)&v36, 4LL, (__int64)&v44, &v48);
  v7 = v22;
  if ( v22 < 0 )
  {
    v23 = 157LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v22);
LABEL_48:
    StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)&v44);
    goto LABEL_49;
  }
  while ( v48 )
  {
    v32 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &v32);
    v24 = v32;
    if ( !v32 )
    {
      v7 = -2147024882;
      v31 = 161LL;
      v30 = 2147942414LL;
      goto LABEL_47;
    }
    *(_QWORD *)v32 = *((_QWORD *)&v45 + 1);
    v25 = Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::Add(
            a3,
            (__int64)v24);
    v7 = v25;
    if ( v25 < 0 )
    {
      v30 = (unsigned int)v25;
      v31 = 163LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v30);
      wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&v32);
      goto LABEL_48;
    }
    ++v37;
    v22 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get(
            (__int64)&v36,
            4LL,
            (__int64)&v44,
            &v48);
    v7 = v22;
    if ( v22 < 0 )
    {
      v23 = 165LL;
      goto LABEL_32;
    }
  }
  StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)&v44);
  v26 = v36;
  v36 = 0LL;
  if ( v26 )
    SRCacheContext_Close(v26);
  StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v40);
  v27 = v33;
  v33 = 0LL;
  if ( v27 )
    SRCacheContext_Close(v27);
  StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v39);
  v28 = v41;
  v41 = 0LL;
  if ( v28 )
    SRCacheContext_Close(v28);
  return 0LL;
}
