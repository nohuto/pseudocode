/*
 * XREFs of ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x1801603F0
 * Callers:
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180160958 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180003548 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150EE0 (--1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVApplicationIndexIterator_NoThrow@234@@Z @ 0x18015FB00 (-FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEA.c)
 *     ?Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Application_NoThrow@234@AEAV6234@AEA_N@Z @ 0x18015FD28 (-Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Applicatio.c)
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801605A0 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppExecutionAliasIfPresent(
        const unsigned __int16 *a1,
        const struct _FILE_ID_INFO *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const struct StateRepository::Cache::Entity::Package_NoThrow *a8,
        struct StateRepository::Cache::Manager_NoThrow *a9,
        struct ExtendedPackagedAppContext *a10)
{
  struct StateRepository::Cache::Manager_NoThrow *v10; // r12
  __int64 v11; // rdx
  int MatchingAppExtensionIfPresent; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  struct ExtendedPackagedAppContext *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // [rsp+68h] [rbp-79h] BYREF
  int v22; // [rsp+70h] [rbp-71h]
  __int64 v23; // [rsp+78h] [rbp-69h]
  __int128 v24; // [rsp+88h] [rbp-59h] BYREF
  __int64 v25; // [rsp+98h] [rbp-49h]
  __int64 v26; // [rsp+A0h] [rbp-41h]
  __int128 v27; // [rsp+A8h] [rbp-39h]
  __int128 v28; // [rsp+B8h] [rbp-29h]
  __int128 v29; // [rsp+C8h] [rbp-19h]
  __int128 v30; // [rsp+D8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+3Fh]

  v10 = a9;
  v25 = 0LL;
  v24 = 0LL;
  v11 = *(_QWORD *)a8;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0LL;
  MatchingAppExtensionIfPresent = StateRepository::Cache::Entity::Application_NoThrow::FindByPackage(
                                    a9,
                                    v11,
                                    (struct StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow *)&v21);
  v15 = MatchingAppExtensionIfPresent;
  if ( MatchingAppExtensionIfPresent < 0 )
  {
    v16 = 198LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)MatchingAppExtensionIfPresent);
    StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v21);
    goto LABEL_13;
  }
  LOBYTE(a8) = 0;
  MatchingAppExtensionIfPresent = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                    (__int64)&v21,
                                    v14,
                                    (__int64)&v24,
                                    (bool *)&a8);
  v15 = MatchingAppExtensionIfPresent;
  if ( MatchingAppExtensionIfPresent < 0 )
  {
    v16 = 204LL;
    goto LABEL_16;
  }
  if ( (_BYTE)a8 )
  {
    v17 = a10;
    while ( 1 )
    {
      MatchingAppExtensionIfPresent = PackagedCreateProcess::GetMatchingAppExtensionIfPresent(
                                        a1,
                                        a2,
                                        a3,
                                        a4,
                                        a5,
                                        a6,
                                        a7,
                                        (const struct StateRepository::Cache::Entity::Application_NoThrow *)&v24,
                                        (wchar_t *)&pszBase,
                                        v10,
                                        v17,
                                        1);
      v15 = MatchingAppExtensionIfPresent;
      if ( MatchingAppExtensionIfPresent < 0 )
        break;
      ++v22;
      MatchingAppExtensionIfPresent = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                        (__int64)&v21,
                                        v18,
                                        (__int64)&v24,
                                        (bool *)&a8);
      v15 = MatchingAppExtensionIfPresent;
      if ( MatchingAppExtensionIfPresent < 0 )
      {
        v16 = 212LL;
        goto LABEL_16;
      }
      if ( !(_BYTE)a8 )
        goto LABEL_10;
    }
    v16 = 210LL;
    goto LABEL_16;
  }
LABEL_10:
  v19 = v21;
  v21 = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  v15 = 0;
LABEL_13:
  StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)&v24);
  return v15;
}
