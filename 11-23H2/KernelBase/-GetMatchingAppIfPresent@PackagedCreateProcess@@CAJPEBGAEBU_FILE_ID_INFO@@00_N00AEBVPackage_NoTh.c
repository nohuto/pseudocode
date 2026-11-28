/*
 * XREFs of ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180160958
 * Callers:
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180160CA0 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 * Callees:
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180003548 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150EE0 (--1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVApplicationIndexIterator_NoThrow@234@@Z @ 0x18015FB00 (-FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEA.c)
 *     ?Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Application_NoThrow@234@AEAV6234@AEA_N@Z @ 0x18015FD28 (-Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Applicatio.c)
 *     ?GetAppType@PackagedCreateProcess@@CA?AW4_PackagedAppType@@AEBVApplication_NoThrow@Entity@Cache@StateRepository@@@Z @ 0x180160154 (-GetAppType@PackagedCreateProcess@@CA-AW4_PackagedAppType@@AEBVApplication_NoThrow@Entity@Cache@.c)
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x1801603F0 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801605A0 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180160E94 (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 *     ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x1801638EC (-SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180163A14 (-SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppIfPresent(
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
  unsigned int MatchingAppExecutionAliasIfPresent; // ebx
  __int64 v15; // rdx
  int MatchingPackageLocation; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  char v20; // r14
  unsigned __int16 *String2; // rsi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  bool v26; // [rsp+68h] [rbp-79h] BYREF
  bool v27; // [rsp+69h] [rbp-78h] BYREF
  __int64 v28; // [rsp+70h] [rbp-71h] BYREF
  int v29; // [rsp+78h] [rbp-69h]
  __int64 v30; // [rsp+80h] [rbp-61h]
  __int128 v31; // [rsp+88h] [rbp-59h] BYREF
  __int64 v32; // [rsp+98h] [rbp-49h]
  __int64 v33; // [rsp+A0h] [rbp-41h]
  unsigned __int16 *v34[2]; // [rsp+A8h] [rbp-39h]
  __int128 v35; // [rsp+B8h] [rbp-29h]
  PCWSTR pszMore[2]; // [rsp+C8h] [rbp-19h]
  __int128 v37; // [rsp+D8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+2Fh]

  MatchingAppExecutionAliasIfPresent = PackagedCreateProcess::GetMatchingAppExecutionAliasIfPresent(
                                         a1,
                                         a2,
                                         a3,
                                         a4,
                                         a5,
                                         a6,
                                         a7,
                                         a8,
                                         a9,
                                         a10);
  if ( (MatchingAppExecutionAliasIfPresent & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)MatchingAppExecutionAliasIfPresent);
    return MatchingAppExecutionAliasIfPresent;
  }
  if ( !*((_DWORD *)a10 + 137) )
  {
    v15 = *(_QWORD *)a8;
    v32 = 0LL;
    v31 = 0LL;
    *(_OWORD *)v34 = 0LL;
    v35 = 0LL;
    *(_OWORD *)pszMore = 0LL;
    v37 = 0LL;
    v33 = 0LL;
    v28 = 0LL;
    v29 = 0;
    v30 = 0LL;
    MatchingPackageLocation = StateRepository::Cache::Entity::Application_NoThrow::FindByPackage(
                                a9,
                                v15,
                                (struct StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow *)&v28);
    MatchingAppExecutionAliasIfPresent = MatchingPackageLocation;
    if ( MatchingPackageLocation < 0 )
    {
      v18 = 140LL;
      goto LABEL_32;
    }
    v26 = 0;
    MatchingPackageLocation = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                (__int64)&v28,
                                v17,
                                (__int64)&v31,
                                &v26);
    MatchingAppExecutionAliasIfPresent = MatchingPackageLocation;
    if ( MatchingPackageLocation < 0 )
    {
      v18 = 146LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)MatchingPackageLocation);
LABEL_33:
      StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v28);
LABEL_36:
      StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)&v31);
      return MatchingAppExecutionAliasIfPresent;
    }
    v20 = 0;
    if ( v26 )
    {
      while ( 1 )
      {
        String2 = (unsigned __int16 *)pszMore[1];
        if ( pszMore[1] )
        {
          v27 = 0;
          MatchingPackageLocation = PackagedCreateProcess::GetMatchingPackageLocation(
                                      a1,
                                      a2,
                                      pszMore[1],
                                      a3,
                                      a4,
                                      a5,
                                      a6,
                                      a7,
                                      a10,
                                      &v27);
          MatchingAppExecutionAliasIfPresent = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v18 = 158LL;
            goto LABEL_32;
          }
          if ( v27 )
          {
            if ( v20 )
            {
              MatchingAppExecutionAliasIfPresent = -2147023728;
              goto LABEL_33;
            }
            v20 = 1;
            MatchingPackageLocation = StringCchCopyW((char *)a10 + 2, 130LL, (char *)v34[0]);
            MatchingAppExecutionAliasIfPresent = MatchingPackageLocation;
            if ( MatchingPackageLocation < 0 )
            {
              v18 = 172LL;
              goto LABEL_32;
            }
            LOBYTE(v22) = PackagedCreateProcess::GetAppType((__int64)&v31);
            *((_DWORD *)a10 + 137) = v22;
            MatchingPackageLocation = ExtendedPackagedAppContext::SetExeLocation(a10, String2);
            MatchingAppExecutionAliasIfPresent = MatchingPackageLocation;
            if ( MatchingPackageLocation < 0 )
            {
              v18 = 174LL;
              goto LABEL_32;
            }
            MatchingPackageLocation = ExtendedPackagedAppContext::SetCategory(a10, &pszBase);
            MatchingAppExecutionAliasIfPresent = MatchingPackageLocation;
            if ( MatchingPackageLocation < 0 )
            {
              v18 = 175LL;
              goto LABEL_32;
            }
            *((_BYTE *)a10 + 544) = 0;
          }
          else if ( !v20 )
          {
            MatchingPackageLocation = PackagedCreateProcess::GetMatchingAppExtensionIfPresent(
                                        a1,
                                        a2,
                                        a3,
                                        a4,
                                        a5,
                                        a6,
                                        a7,
                                        (const struct StateRepository::Cache::Entity::Application_NoThrow *)&v31,
                                        String2,
                                        a9,
                                        a10,
                                        0);
            MatchingAppExecutionAliasIfPresent = MatchingPackageLocation;
            if ( MatchingPackageLocation < 0 )
            {
              v18 = 182LL;
              goto LABEL_32;
            }
          }
        }
        ++v29;
        v23 = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                (__int64)&v28,
                v19,
                (__int64)&v31,
                &v26);
        MatchingAppExecutionAliasIfPresent = v23;
        if ( v23 < 0 )
          break;
        if ( !v26 )
          goto LABEL_22;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBA,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v23);
      v25 = v28;
      v28 = 0LL;
      if ( v25 )
        SRCacheContext_Close(v25);
      goto LABEL_36;
    }
LABEL_22:
    v24 = v28;
    v28 = 0LL;
    if ( v24 )
      SRCacheContext_Close(v24);
    StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)&v31);
  }
  return 0LL;
}
