/*
 * XREFs of GetExtensionProgIds @ 0x1801555F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18000F524 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18001EA84 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150EE0 (--1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150F0C (--1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180151008 (--1FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x180151290 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     ?Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHandler_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801521B4 (-Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHa.c)
 *     ?Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@FileTypeAssociation_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180152574 (-Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Fi.c)
 *     ?Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180152744 (-Get@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Protocol_NoTh.c)
 *     ?OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154284 (-OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAV.c)
 *     ?OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154560 (-OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManage.c)
 *     ?OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x18015483C (-OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow.c)
 */

__int64 __fastcall GetExtensionProgIds(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  char *v9; // r15
  __int64 v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // edi
  int v16; // eax
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rdx
  PVOID v20; // rbx
  int appended; // eax
  unsigned int v22; // esi
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 *v26; // rcx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  PVOID v33; // rbx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 *v37; // rcx
  char *v38; // r8
  int v39; // eax
  __int64 v40; // rcx
  PVOID v41; // rcx
  __int64 v42; // rcx
  bool v43; // [rsp+28h] [rbp-71h] BYREF
  __int64 v44; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v45; // [rsp+38h] [rbp-61h] BYREF
  __int64 v46; // [rsp+40h] [rbp-59h] BYREF
  __int64 v47; // [rsp+48h] [rbp-51h]
  PVOID v48[2]; // [rsp+50h] [rbp-49h] BYREF
  int v49; // [rsp+60h] [rbp-39h]
  PVOID P[2]; // [rsp+68h] [rbp-31h] BYREF
  int v51; // [rsp+78h] [rbp-21h]
  __int64 v52[2]; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int16 *v53[2]; // [rsp+90h] [rbp-9h]
  unsigned __int16 *v54[2]; // [rsp+A0h] [rbp+7h]
  unsigned int *v55[3]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]
  char v57; // [rsp+100h] [rbp+67h] BYREF

  if ( !a2 || !*a2 )
  {
    v10 = 707LL;
    goto LABEL_114;
  }
  if ( !a3 || !*a3 )
  {
    v10 = 708LL;
    goto LABEL_114;
  }
  if ( !a4 )
  {
    v10 = 709LL;
    goto LABEL_114;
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
    v10 = 710LL;
LABEL_114:
    v17 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v17;
  }
  v44 = 0LL;
  v45 = &v44;
  v46 = 0LL;
  LOBYTE(v47) = 1;
  v11 = SRCacheManager_Open(0LL, &v46);
  if ( (_BYTE)v47 )
  {
    v12 = *v45;
    *v45 = v46;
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
      (void *)0x2CA,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v11);
    v13 = v44;
    v44 = 0LL;
    if ( v13 )
      SRCacheManager_Close(v13);
    return v11;
  }
  v49 = 0;
  v55[1] = (unsigned int *)v48;
  v55[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v15 = 1;
  v55[2] = (unsigned int *)v48;
  *(_OWORD *)v48 = 0LL;
  if ( (unsigned int)Common::String::CaseInsensitiveEquals(a2, L"windows.Protocol") )
  {
    v45 = 0LL;
    LODWORD(v46) = 0;
    v47 = 0LL;
    v16 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::OpenByName(
            (StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v45,
            (struct StateRepository::Cache::Manager_NoThrow *)&v44,
            a3);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30A,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
        (const char *)(unsigned int)v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D4,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_20;
    }
    v57 = 0;
    *(_OWORD *)v52 = 0LL;
    *(_OWORD *)v53 = 0LL;
    v17 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v45, 5LL, (__int64)v52, &v57);
    if ( v17 < 0 )
    {
      v19 = 729LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17);
      StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v52);
      goto LABEL_20;
    }
    while ( v57 )
    {
      v43 = 0;
      v17 = CheckIfExtensionExistsForUser((struct StateRepository::Cache::Manager_NoThrow *)&v44, v52[1], a1, &v43);
      if ( v17 < 0 )
      {
        v19 = 734LL;
        goto LABEL_25;
      }
      if ( v43 )
      {
        v51 = 0;
        *(_OWORD *)P = 0LL;
        Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v53[1]);
        v20 = P[1];
        v15 += LODWORD(P[0]) + 1;
        if ( v9 )
        {
          if ( v15 > *a4 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2E7,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)0x800700EALL);
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
            StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v52);
            StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v45);
            goto LABEL_101;
          }
          appended = Common::StringBuilder::AppendString(v55, (const unsigned __int16 *)P[1]);
          v22 = appended;
          if ( appended < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2E8,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)appended);
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
            goto LABEL_40;
          }
          v23 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v55, 10);
          v22 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2E9,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v23);
            if ( !v20 )
              goto LABEL_40;
            goto LABEL_38;
          }
        }
        if ( v20 )
          Common::GlobalHeap::Free(v20);
      }
      LODWORD(v46) = v46 + 1;
      v24 = StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::Get((__int64)&v45, 5LL, (__int64)v52, &v57);
      v17 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v24);
        StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v52);
        goto LABEL_46;
      }
    }
LABEL_36:
    StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v52);
    goto LABEL_89;
  }
  if ( !(unsigned int)Common::String::CaseInsensitiveEquals(a2, L"windows.FileTypeAssociation") )
  {
    if ( !(unsigned int)Common::String::CaseInsensitiveEquals(a2, L"windows.AppUriHandler") )
    {
LABEL_91:
      if ( v9 )
      {
        v38 = (char *)&pszBase;
        if ( v48[1] )
          v38 = (char *)v48[1];
        v39 = StringCchCopyW(v9, *a4, v38);
        v17 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x32E,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v39);
          goto LABEL_21;
        }
      }
      v41 = v48[1];
      *a4 = v15;
      if ( v41 )
        Common::GlobalHeap::Free(v41);
      v42 = v44;
      v44 = 0LL;
      if ( v42 )
        SRCacheManager_Close(v42);
      return 0LL;
    }
    v45 = 0LL;
    LODWORD(v46) = 0;
    v47 = 0LL;
    v31 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::OpenByHostName(
            (StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow *)&v45,
            (struct StateRepository::Cache::Manager_NoThrow *)&v44,
            a3);
    v17 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A6,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
        (const char *)(unsigned int)v31);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x310,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_20;
    }
    v57 = 0;
    *(_OWORD *)v52 = 0LL;
    *(_OWORD *)v53 = 0LL;
    *(_OWORD *)v54 = 0LL;
    v17 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get(
            (__int64)&v45,
            12LL,
            (__int64)v52,
            &v57);
    if ( v17 < 0 )
    {
      v32 = 789LL;
      goto LABEL_77;
    }
    while ( v57 )
    {
      v43 = 0;
      v17 = CheckIfExtensionExistsForUser(
              (struct StateRepository::Cache::Manager_NoThrow *)&v44,
              (__int64)v53[1],
              a1,
              &v43);
      if ( v17 < 0 )
      {
        v32 = 794LL;
LABEL_77:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v17);
        StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)v52);
LABEL_20:
        StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v45);
        goto LABEL_21;
      }
      if ( v43 )
      {
        v51 = 0;
        *(_OWORD *)P = 0LL;
        Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v54[0]);
        v33 = P[1];
        v15 += LODWORD(P[0]) + 1;
        if ( v9 )
        {
          if ( v15 > *a4 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x323,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)0x800700EALL);
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
            StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)v52);
            StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v45);
            goto LABEL_101;
          }
          v34 = Common::StringBuilder::AppendString(v55, (const unsigned __int16 *)P[1]);
          v22 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x324,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v34);
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
            goto LABEL_99;
          }
          v35 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v55, 10);
          v22 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x325,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v35);
            if ( v33 )
              Common::GlobalHeap::Free(v33);
LABEL_99:
            StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)v52);
            StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v45);
LABEL_41:
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v48);
            v25 = v44;
            v44 = 0LL;
            if ( v25 )
              SRCacheManager_Close(v25);
            return v22;
          }
        }
        if ( v33 )
          Common::GlobalHeap::Free(v33);
      }
      LODWORD(v46) = v46 + 1;
      v36 = StateRepository::Cache::Entity::AppUriHandlerIndexIterator_NoThrow::Get(
              (__int64)&v45,
              12LL,
              (__int64)v52,
              &v57);
      v17 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x328,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v36);
        StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)v52);
        goto LABEL_46;
      }
    }
    StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow((StateRepository::Cache::Entity::AppUriHandler_NoThrow *)v52);
LABEL_89:
    v37 = v45;
    v45 = 0LL;
    if ( v37 )
      SRCacheContext_Close(v37);
    goto LABEL_91;
  }
  v45 = 0LL;
  LODWORD(v46) = 0;
  v47 = 0LL;
  v27 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::OpenByFileType(
          (StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow *)&v45,
          (struct StateRepository::Cache::Manager_NoThrow *)&v44,
          a3);
  v17 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30A,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)(unsigned int)v27);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_20;
  }
  v57 = 0;
  *(_OWORD *)v52 = 0LL;
  *(_OWORD *)v53 = 0LL;
  v17 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
          (__int64)&v45,
          5LL,
          (__int64)v52,
          &v57);
  if ( v17 < 0 )
  {
    v19 = 759LL;
    goto LABEL_25;
  }
  do
  {
    if ( !v57 )
      goto LABEL_36;
    v43 = 0;
    v17 = CheckIfExtensionExistsForUser((struct StateRepository::Cache::Manager_NoThrow *)&v44, v52[1], a1, &v43);
    if ( v17 < 0 )
    {
      v19 = 764LL;
      goto LABEL_25;
    }
    if ( v43 )
    {
      v51 = 0;
      *(_OWORD *)P = 0LL;
      Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, v53[1]);
      v20 = P[1];
      v15 += LODWORD(P[0]) + 1;
      if ( v9 )
      {
        if ( v15 > *a4 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x305,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)0x800700EALL);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
          StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v52);
          StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v45);
LABEL_101:
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v48);
          v40 = v44;
          v44 = 0LL;
          if ( v40 )
            SRCacheManager_Close(v40);
          return 2147942634LL;
        }
        v28 = Common::StringBuilder::AppendString(v55, (const unsigned __int16 *)P[1]);
        v22 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x306,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v28);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
LABEL_40:
          StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v52);
          StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v45);
          goto LABEL_41;
        }
        v29 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v55, 10);
        v22 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x307,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v29);
          if ( v20 )
LABEL_38:
            Common::GlobalHeap::Free(v20);
          goto LABEL_40;
        }
      }
      if ( v20 )
        Common::GlobalHeap::Free(v20);
    }
    LODWORD(v46) = v46 + 1;
    v30 = StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
            (__int64)&v45,
            5LL,
            (__int64)v52,
            &v57);
    v17 = v30;
  }
  while ( v30 >= 0 );
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30A,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v30);
  StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::~FileTypeAssociation_NoThrow((StateRepository::Cache::Entity::FileTypeAssociation_NoThrow *)v52);
LABEL_46:
  v26 = v45;
  v45 = 0LL;
  if ( v26 )
    SRCacheContext_Close(v26);
LABEL_21:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v48);
  v18 = v44;
  v44 = 0LL;
  if ( v18 )
    SRCacheManager_Close(v18);
  return (unsigned int)v17;
}
