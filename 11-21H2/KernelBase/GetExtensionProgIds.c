/*
 * XREFs of GetExtensionProgIds @ 0x1801258A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001A780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001B274 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18003721C (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120D3C (--1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120F20 (--1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x1801211B8 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     ?Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHandler_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801220E4 (-Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHa.c)
 *     ?Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@FileTypeAssociation_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180122444 (-Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Fi.c)
 *     ?Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801225F4 (-Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoTh.c)
 *     ?OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x1801242C8 (-OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAV.c)
 *     ?OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180124530 (-OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManage.c)
 *     ?OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180124798 (-OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow.c)
 */

__int64 __fastcall GetExtensionProgIds(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  char *v9; // r12
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  PVOID v18; // rdi
  int appended; // eax
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  PVOID v24; // rdi
  int v25; // eax
  int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 *v30; // rcx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  PVOID v34; // rdi
  int v35; // eax
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rdx
  char *v39; // r8
  int v40; // eax
  __int64 v41; // rcx
  bool v43; // [rsp+28h] [rbp-71h] BYREF
  __int64 *v44; // [rsp+30h] [rbp-69h] BYREF
  __int64 v45; // [rsp+38h] [rbp-61h] BYREF
  __int64 v46; // [rsp+40h] [rbp-59h]
  __int64 v47; // [rsp+48h] [rbp-51h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-49h] BYREF
  int v49; // [rsp+60h] [rbp-39h]
  __int64 v50[2]; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int16 *v51[2]; // [rsp+78h] [rbp-21h]
  unsigned __int16 *v52[2]; // [rsp+88h] [rbp-11h]
  unsigned int *v53[3]; // [rsp+98h] [rbp-1h] BYREF
  PVOID v54[2]; // [rsp+B0h] [rbp+17h] BYREF
  int v55; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]
  char v57; // [rsp+100h] [rbp+67h] BYREF

  if ( !a2 || !*a2 )
  {
    v10 = 500LL;
    goto LABEL_109;
  }
  if ( !a3 || !*a3 )
  {
    v10 = 501LL;
    goto LABEL_109;
  }
  if ( !a4 )
  {
    v10 = 502LL;
    goto LABEL_109;
  }
  v9 = (char *)a5;
  if ( a5 )
  {
    if ( !*a4 )
      goto LABEL_8;
  }
  else if ( *a4 )
  {
LABEL_8:
    v10 = 503LL;
LABEL_109:
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v11;
  }
  v47 = 0LL;
  v44 = &v47;
  v45 = 0LL;
  LOBYTE(v46) = 1;
  v11 = SRCacheManager_Open(0LL, &v45);
  if ( (_BYTE)v46 )
  {
    v12 = *v44;
    *v44 = v45;
    if ( v12 )
      SRCacheManager_Close(v12);
  }
  if ( (v11 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FB,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v11);
    goto LABEL_104;
  }
  v55 = 0;
  v53[1] = (unsigned int *)v54;
  v53[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v13 = 1;
  v53[2] = (unsigned int *)v54;
  *(_OWORD *)v54 = 0LL;
  if ( (unsigned int)Common::String::CaseInsensitiveEquals(a2, L"windows.Protocol") )
  {
    v44 = 0LL;
    LODWORD(v45) = 0;
    v46 = 0LL;
    v14 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::OpenByName(
            (StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v44,
            (struct StateRepository::Cache::Manager_NoThrow *)&v47,
            a3);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30A,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
        (const char *)(unsigned int)v14);
      v15 = 517LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v11);
      goto LABEL_68;
    }
    v57 = 0;
    *(_OWORD *)v50 = 0LL;
    *(_OWORD *)v51 = 0LL;
    v16 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v44, 5LL, (__int64)v50, &v57);
    v11 = v16;
    if ( v16 >= 0 )
    {
      while ( 1 )
      {
        if ( !v57 )
          goto LABEL_55;
        v43 = 0;
        v16 = CheckIfExtensionExistsForUser((struct StateRepository::Cache::Manager_NoThrow *)&v47, v50[1], a1, &v43);
        v11 = v16;
        if ( v16 < 0 )
        {
          v17 = 527LL;
          goto LABEL_66;
        }
        if ( v43 )
        {
          v49 = 0;
          *(_OWORD *)P = 0LL;
          Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v51[1]);
          v18 = P[1];
          v13 += LODWORD(P[0]) + 1;
          if ( v9 )
          {
            if ( v13 > *a4 )
            {
              v11 = -2147024662;
              v22 = 536LL;
              v21 = 2147942634LL;
LABEL_34:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v22,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v21);
              if ( v18 )
                Common::GlobalHeap::Free(v18);
              goto LABEL_67;
            }
            appended = Common::StringBuilder::AppendString(v53, (const unsigned __int16 *)P[1]);
            v11 = appended;
            if ( appended < 0 )
            {
              v21 = (unsigned int)appended;
              v22 = 537LL;
              goto LABEL_34;
            }
            v20 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v53, 10);
            v11 = v20;
            if ( v20 < 0 )
            {
              v21 = (unsigned int)v20;
              v22 = 538LL;
              goto LABEL_34;
            }
          }
          if ( v18 )
            Common::GlobalHeap::Free(v18);
        }
        LODWORD(v45) = v45 + 1;
        v16 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v44, 5LL, (__int64)v50, &v57);
        v11 = v16;
        if ( v16 < 0 )
        {
          v17 = 541LL;
          goto LABEL_66;
        }
      }
    }
    v17 = 522LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_67;
  }
  if ( !(unsigned int)Common::String::CaseInsensitiveEquals(a2, L"windows.FileTypeAssociation") )
  {
    if ( (unsigned int)Common::String::CaseInsensitiveEquals(a2, L"windows.AppUriHandler") )
    {
      v44 = 0LL;
      LODWORD(v45) = 0;
      v46 = 0LL;
      v31 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::OpenByHostName(
              (StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow *)&v44,
              (struct StateRepository::Cache::Manager_NoThrow *)&v47,
              a3);
      v11 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A6,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
          (const char *)(unsigned int)v31);
        v15 = 577LL;
        goto LABEL_42;
      }
      v57 = 0;
      *(_OWORD *)v50 = 0LL;
      *(_OWORD *)v51 = 0LL;
      *(_OWORD *)v52 = 0LL;
      v32 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get(
              (__int64)&v44,
              12LL,
              (__int64)v50,
              &v57);
      v11 = v32;
      if ( v32 < 0 )
      {
        v33 = 582LL;
        goto LABEL_94;
      }
      while ( v57 )
      {
        v43 = 0;
        v32 = CheckIfExtensionExistsForUser(
                (struct StateRepository::Cache::Manager_NoThrow *)&v47,
                (__int64)v51[1],
                a1,
                &v43);
        v11 = v32;
        if ( v32 < 0 )
        {
          v33 = 587LL;
LABEL_94:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v33,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v32);
          goto LABEL_95;
        }
        if ( v43 )
        {
          v49 = 0;
          *(_OWORD *)P = 0LL;
          Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v52[0]);
          v34 = P[1];
          v13 += LODWORD(P[0]) + 1;
          if ( v9 )
          {
            if ( v13 > *a4 )
            {
              v11 = -2147024662;
              v38 = 596LL;
              v37 = 2147942634LL;
              goto LABEL_89;
            }
            v35 = Common::StringBuilder::AppendString(v53, (const unsigned __int16 *)P[1]);
            v11 = v35;
            if ( v35 < 0 )
            {
              v37 = (unsigned int)v35;
              v38 = 597LL;
              goto LABEL_89;
            }
            v36 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v53, 10);
            v11 = v36;
            if ( v36 < 0 )
            {
              v37 = (unsigned int)v36;
              v38 = 598LL;
LABEL_89:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v38,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v37);
              if ( v34 )
                Common::GlobalHeap::Free(v34);
LABEL_95:
              StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)v50);
              goto LABEL_68;
            }
          }
          if ( v34 )
            Common::GlobalHeap::Free(v34);
        }
        LODWORD(v45) = v45 + 1;
        v32 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get(
                (__int64)&v44,
                12LL,
                (__int64)v50,
                &v57);
        v11 = v32;
        if ( v32 < 0 )
        {
          v33 = 601LL;
          goto LABEL_94;
        }
      }
      StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)v50);
LABEL_56:
      v27 = v44;
      v44 = 0LL;
      if ( v27 )
        SRCacheContext_Close(v27);
    }
    if ( !v9 )
      goto LABEL_101;
    v39 = (char *)&word_1802606E0;
    if ( v54[1] )
      v39 = (char *)v54[1];
    v40 = StringCchCopyW(v9, *a4, v39);
    v11 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25F,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v40);
    }
    else
    {
LABEL_101:
      *a4 = v13;
      v11 = 0;
    }
    goto LABEL_102;
  }
  v44 = 0LL;
  LODWORD(v45) = 0;
  v46 = 0LL;
  v23 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::OpenByFileType(
          (StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow *)&v44,
          (struct StateRepository::Cache::Manager_NoThrow *)&v47,
          a3);
  v11 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30A,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)(unsigned int)v23);
    v15 = 547LL;
    goto LABEL_42;
  }
  v57 = 0;
  *(_OWORD *)v50 = 0LL;
  *(_OWORD *)v51 = 0LL;
  v16 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
          (__int64)&v44,
          5LL,
          (__int64)v50,
          &v57);
  v11 = v16;
  if ( v16 < 0 )
  {
    v17 = 552LL;
    goto LABEL_66;
  }
  while ( 1 )
  {
    if ( !v57 )
    {
LABEL_55:
      StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v50);
      goto LABEL_56;
    }
    v43 = 0;
    v16 = CheckIfExtensionExistsForUser((struct StateRepository::Cache::Manager_NoThrow *)&v47, v50[1], a1, &v43);
    v11 = v16;
    if ( v16 < 0 )
    {
      v17 = 557LL;
      goto LABEL_66;
    }
    if ( v43 )
      break;
LABEL_53:
    LODWORD(v45) = v45 + 1;
    v16 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
            (__int64)&v44,
            5LL,
            (__int64)v50,
            &v57);
    v11 = v16;
    if ( v16 < 0 )
    {
      v17 = 571LL;
      goto LABEL_66;
    }
  }
  v49 = 0;
  *(_OWORD *)P = 0LL;
  Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v51[1]);
  v24 = P[1];
  v13 += LODWORD(P[0]) + 1;
  if ( !v9 )
  {
LABEL_51:
    if ( v24 )
      Common::GlobalHeap::Free(v24);
    goto LABEL_53;
  }
  if ( v13 <= *a4 )
  {
    v25 = Common::StringBuilder::AppendString(v53, (const unsigned __int16 *)P[1]);
    v11 = v25;
    if ( v25 < 0 )
    {
      v28 = (unsigned int)v25;
      v29 = 567LL;
      goto LABEL_61;
    }
    v26 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v53, 10);
    v11 = v26;
    if ( v26 < 0 )
    {
      v28 = (unsigned int)v26;
      v29 = 568LL;
      goto LABEL_61;
    }
    goto LABEL_51;
  }
  v11 = -2147024662;
  v29 = 566LL;
  v28 = 2147942634LL;
LABEL_61:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v29,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v28);
  if ( v24 )
    Common::GlobalHeap::Free(v24);
LABEL_67:
  StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v50);
LABEL_68:
  v30 = v44;
  v44 = 0LL;
  if ( v30 )
    SRCacheContext_Close(v30);
LABEL_102:
  if ( v54[1] )
    Common::GlobalHeap::Free(v54[1]);
LABEL_104:
  v41 = v47;
  v47 = 0LL;
  if ( v41 )
    SRCacheManager_Close(v41);
  return v11;
}
