/*
 * XREFs of ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x1801227A4
 * Callers:
 *     ExtensionProgIdExists @ 0x1801256B0 (ExtensionProgIdExists.c)
 *     GetPackageFamilyNameFromProgId @ 0x180126060 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120D3C (--1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120F20 (--1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Add@?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAAJPEA_J@Z @ 0x18012108C (-Add@-$Array@_JV-$ContainerOperations@_J_J@Common@@VNoKey@2@V-$ContainerOperations@VNoKey@Common.c)
 *     ?Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHandler_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801220E4 (-Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHa.c)
 *     ?Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@FileTypeAssociation_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180122444 (-Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Fi.c)
 *     ?Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801225F4 (-Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoTh.c)
 *     ?OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180124A00 (-OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_.c)
 *     ?OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180124C68 (-OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVMa.c)
 *     ?OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180124ED0 (-OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThr.c)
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
  PVOID v10; // rdi
  PVOID v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  PVOID v18; // rdi
  PVOID v19; // rdx
  int v20; // eax
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  PVOID v26; // rdi
  PVOID v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  PVOID P; // [rsp+28h] [rbp-89h] BYREF
  __int64 v36; // [rsp+30h] [rbp-81h] BYREF
  int v37; // [rsp+38h] [rbp-79h]
  __int64 v38; // [rsp+40h] [rbp-71h]
  __int64 v39; // [rsp+48h] [rbp-69h] BYREF
  int v40; // [rsp+50h] [rbp-61h]
  __int64 v41; // [rsp+58h] [rbp-59h]
  __int64 v42; // [rsp+60h] [rbp-51h] BYREF
  int v43; // [rsp+68h] [rbp-49h]
  __int64 v44; // [rsp+70h] [rbp-41h]
  _OWORD v45[2]; // [rsp+78h] [rbp-39h] BYREF
  _OWORD v46[2]; // [rsp+98h] [rbp-19h] BYREF
  __int128 v47; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v48; // [rsp+C8h] [rbp+17h]
  __int128 v49; // [rsp+D8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  char v51; // [rsp+130h] [rbp+7Fh] BYREF

  v42 = 0LL;
  v43 = 0;
  v44 = 0LL;
  v6 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::OpenByProgID(
         (StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v42,
         a1,
         a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v51 = 0;
    memset(v46, 0, sizeof(v46));
    v8 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v42, 1LL, (__int64)v46, &v51);
    v7 = v8;
    if ( v8 >= 0 )
    {
      while ( v51 )
      {
        P = 0LL;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &P);
        v10 = P;
        if ( !P )
        {
          v7 = -2147024882;
          v15 = 118LL;
          v14 = 2147942414LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v14);
          if ( v10 )
            Common::GlobalHeap::Free(v10);
          goto LABEL_45;
        }
        v11 = P;
        *(_QWORD *)P = *((_QWORD *)&v46[0] + 1);
        v12 = Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::Add(
                a3,
                (__int64)v11);
        v7 = v12;
        if ( v12 < 0 )
        {
          v14 = (unsigned int)v12;
          v15 = 120LL;
          goto LABEL_15;
        }
        ++v43;
        v8 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v42, 1LL, (__int64)v46, &v51);
        v7 = v8;
        if ( v8 < 0 )
        {
          v9 = 122LL;
          goto LABEL_5;
        }
      }
      v39 = 0LL;
      v40 = 0;
      v41 = 0LL;
      v13 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::OpenByProgID(
              (StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow *)&v39,
              a1,
              a2);
      v7 = v13;
      if ( v13 >= 0 )
      {
        memset(v45, 0, sizeof(v45));
        v16 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
                (__int64)&v39,
                1LL,
                (__int64)v45,
                &v51);
        v7 = v16;
        if ( v16 >= 0 )
        {
          while ( v51 )
          {
            P = 0LL;
            Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &P);
            v18 = P;
            if ( !P )
            {
              v7 = -2147024882;
              v23 = 134LL;
              v22 = 2147942414LL;
LABEL_29:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v23,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v22);
              if ( v18 )
                Common::GlobalHeap::Free(v18);
              goto LABEL_42;
            }
            v19 = P;
            *(_QWORD *)P = *((_QWORD *)&v45[0] + 1);
            v20 = Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::Add(
                    a3,
                    (__int64)v19);
            v7 = v20;
            if ( v20 < 0 )
            {
              v22 = (unsigned int)v20;
              v23 = 136LL;
              goto LABEL_29;
            }
            ++v40;
            v16 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
                    (__int64)&v39,
                    1LL,
                    (__int64)v45,
                    &v51);
            v7 = v16;
            if ( v16 < 0 )
            {
              v17 = 138LL;
              goto LABEL_19;
            }
          }
          v36 = 0LL;
          v37 = 0;
          v38 = 0LL;
          v21 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::OpenByProgID(
                  (StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow *)&v36,
                  a1,
                  a2);
          v7 = v21;
          if ( v21 >= 0 )
          {
            v47 = 0LL;
            v48 = 0LL;
            v49 = 0LL;
            v24 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get(
                    (__int64)&v36,
                    4LL,
                    (__int64)&v47,
                    &v51);
            v7 = v24;
            if ( v24 >= 0 )
            {
              while ( 1 )
              {
                if ( !v51 )
                {
                  v7 = 0;
                  goto LABEL_39;
                }
                P = 0LL;
                Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &P);
                v26 = P;
                if ( !P )
                  break;
                v27 = P;
                *(_QWORD *)P = *((_QWORD *)&v48 + 1);
                v28 = Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::Add(
                        a3,
                        (__int64)v27);
                v7 = v28;
                if ( v28 < 0 )
                {
                  v33 = (unsigned int)v28;
                  v34 = 152LL;
                  goto LABEL_52;
                }
                ++v37;
                v24 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get(
                        (__int64)&v36,
                        4LL,
                        (__int64)&v47,
                        &v51);
                v7 = v24;
                if ( v24 < 0 )
                {
                  v25 = 154LL;
                  goto LABEL_33;
                }
              }
              v7 = -2147024882;
              v34 = 150LL;
              v33 = 2147942414LL;
LABEL_52:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v34,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v33);
              if ( v26 )
                Common::GlobalHeap::Free(v26);
            }
            else
            {
              v25 = 146LL;
LABEL_33:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v25,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)(unsigned int)v24);
            }
LABEL_39:
            StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)&v47);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3AF,
              (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
              (const char *)(unsigned int)v21);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8E,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)v7);
          }
          v29 = v36;
          v36 = 0LL;
          if ( v29 )
            SRCacheContext_Close(v29);
        }
        else
        {
          v17 = 130LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v16);
        }
LABEL_42:
        StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v45);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x313,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
          (const char *)(unsigned int)v13);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)v7);
      }
      v30 = v39;
      v39 = 0LL;
      if ( v30 )
        SRCacheContext_Close(v30);
    }
    else
    {
      v9 = 114LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v8);
    }
LABEL_45:
    StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v46);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x313,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v7);
  }
  v31 = v42;
  v42 = 0LL;
  if ( v31 )
    SRCacheContext_Close(v31);
  return v7;
}
