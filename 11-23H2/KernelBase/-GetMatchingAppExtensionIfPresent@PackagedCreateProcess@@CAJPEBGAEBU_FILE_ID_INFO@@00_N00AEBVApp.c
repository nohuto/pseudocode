/*
 * XREFs of ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801605A0
 * Callers:
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x1801603F0 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180160958 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150EE0 (--1ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150F70 (--1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18015F468 (--1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015FB4C (-Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1.c)
 *     ?Get@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@ApplicationExtension_NoThrow@234@AEAV6234@AEA_N@Z @ 0x18015FC48 (-Get@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@A.c)
 *     ?GetAppType@PackagedCreateProcess@@CA?AW4_PackagedAppType@@AEBVActivation_NoThrow@Entity@Cache@StateRepository@@@Z @ 0x180160100 (-GetAppType@PackagedCreateProcess@@CA-AW4_PackagedAppType@@AEBVActivation_NoThrow@Entity@Cache@S.c)
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180160E94 (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 *     ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180162E20 (-OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJ.c)
 *     ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x1801638EC (-SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180163A14 (-SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppExtensionIfPresent(
        const unsigned __int16 *a1,
        const struct _FILE_ID_INFO *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const struct StateRepository::Cache::Entity::Application_NoThrow *a8,
        wchar_t *String2,
        struct StateRepository::Cache::Manager_NoThrow *a10,
        struct ExtendedPackagedAppContext *a11,
        bool a12)
{
  const struct StateRepository::Cache::Entity::Application_NoThrow *v12; // r15
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // eax
  struct ExtendedPackagedAppContext *v18; // rbx
  wchar_t *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r8
  int MatchingPackageLocation; // edi
  const WCHAR *v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  __int64 v27; // rdx
  int v28; // eax
  bool v29[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  __m256i v32; // [rsp+70h] [rbp-98h] BYREF
  wchar_t *String1; // [rsp+90h] [rbp-78h]
  __int128 v34; // [rsp+98h] [rbp-70h]
  __int128 v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  __int128 v38; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  PCWSTR pszMore[2]; // [rsp+E8h] [rbp-20h]
  __int128 v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v12 = a8;
  v30 = 0LL;
  LODWORD(v31) = 0;
  v13 = *(_QWORD *)a8;
  v32.m256i_i64[0] = 0LL;
  v14 = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::OpenByApplication(
          (StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow *)&v30,
          a10,
          v13);
  v16 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A2,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v16);
    goto LABEL_34;
  }
  v37 = 0LL;
  memset(&v32.m256i_u64[1], 0, 24);
  v34 = 0LL;
  v35 = 0LL;
  String1 = 0LL;
  v36 = 0LL;
  LOBYTE(a8) = 0;
  v17 = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::Get(
          (__int64)&v30,
          v15,
          (__int64)&v32.m256i_i64[1],
          (bool *)&a8);
  v16 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)v17);
    StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v32.m256i_u64[1]);
    goto LABEL_34;
  }
  if ( !(_BYTE)a8 )
  {
LABEL_19:
    StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v32.m256i_u64[1]);
    v25 = v30;
    v30 = 0LL;
    if ( v25 )
      SRCacheContext_Close(v25);
    return 0LL;
  }
  v18 = a11;
  while ( 1 )
  {
    v19 = String1;
    if ( !_wcsicmp(String1, L"Windows.AppExecutionAlias") || !a12 && !_wcsicmp(v19, L"Windows.FullTrustProcess") )
    {
      v20 = v34;
      if ( (_QWORD)v34 )
      {
        v39 = 0LL;
        v38 = 0LL;
        *(_OWORD *)pszMore = 0LL;
        v42 = 0LL;
        v29[0] = 0;
        v40 = 0LL;
        v43 = 0LL;
        MatchingPackageLocation = StateRepository::Cache::Entity::Activation_NoThrow::Get(
                                    a10,
                                    v34,
                                    v21,
                                    (__int64)&v38,
                                    v29);
        if ( MatchingPackageLocation < 0 )
        {
          v27 = 244LL;
        }
        else
        {
          if ( !v29[0] )
            goto LABEL_16;
          v23 = pszMore[0];
          if ( !_wcsicmp(pszMore[0], String2) )
            goto LABEL_16;
          v29[0] = 0;
          MatchingPackageLocation = PackagedCreateProcess::GetMatchingPackageLocation(
                                      a1,
                                      a2,
                                      v23,
                                      a3,
                                      a4,
                                      a5,
                                      a6,
                                      a7,
                                      v18,
                                      v29);
          if ( MatchingPackageLocation < 0 )
          {
            v27 = 253LL;
          }
          else
          {
            if ( !v29[0] )
            {
LABEL_16:
              StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v38);
              goto LABEL_17;
            }
            MatchingPackageLocation = StringCchCopyW((char *)v18 + 2, 130LL, *((char **)v12 + 4));
            if ( MatchingPackageLocation >= 0 )
            {
              LOBYTE(v28) = PackagedCreateProcess::GetAppType((__int64)&v38);
              *((_DWORD *)v18 + 137) = v28;
              MatchingPackageLocation = ExtendedPackagedAppContext::SetExeLocation(v18, v23);
              if ( MatchingPackageLocation >= 0 )
              {
                MatchingPackageLocation = ExtendedPackagedAppContext::SetCategory(v18, v19);
                if ( MatchingPackageLocation >= 0 )
                {
                  *((_BYTE *)v18 + 544) = _wcsicmp(v19, L"Windows.AppExecutionAlias") == 0;
                  StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v38);
                  goto LABEL_19;
                }
                v27 = 260LL;
              }
              else
              {
                v27 = 259LL;
              }
            }
            else
            {
              v27 = 257LL;
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)MatchingPackageLocation);
        StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v38);
        goto LABEL_33;
      }
    }
LABEL_17:
    LODWORD(v31) = v31 + 1;
    v24 = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::Get(
            (__int64)&v30,
            v20,
            (__int64)&v32.m256i_i64[1],
            (bool *)&a8);
    MatchingPackageLocation = v24;
    if ( v24 < 0 )
      break;
    if ( !(_BYTE)a8 )
      goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10D,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)v24);
LABEL_33:
  StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v32.m256i_u64[1]);
  v16 = MatchingPackageLocation;
LABEL_34:
  StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow::~ProtocolIndexIterator_NoThrow((StateRepository::Cache::Entity::ProtocolIndexIterator_NoThrow *)&v30);
  return v16;
}
