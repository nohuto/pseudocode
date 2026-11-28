/*
 * XREFs of ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801326D4
 * Callers:
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18013252C (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180132A70 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120DA0 (--1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180130CC8 (--1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1801316AC (-Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1.c)
 *     ?Get@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@ApplicationExtension_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180131788 (-Get@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@A.c)
 *     ?GetAppType@PackagedCreateProcess@@CA?AW4_PackagedAppType@@AEBVActivation_NoThrow@Entity@Cache@StateRepository@@@Z @ 0x180131C28 (-GetAppType@PackagedCreateProcess@@CA-AW4_PackagedAppType@@AEBVActivation_NoThrow@Entity@Cache@S.c)
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x180132F7C (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 *     ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180134BA0 (-OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJ.c)
 *     ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180135758 (-SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180135880 (-SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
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
  __int64 v18; // rdx
  struct ExtendedPackagedAppContext *v19; // rdi
  wchar_t *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // r8
  int MatchingPackageLocation; // eax
  const WCHAR *v24; // r14
  __int64 v25; // rcx
  __int64 v27; // rdx
  bool v28[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  _BYTE v31[40]; // [rsp+70h] [rbp-98h] BYREF
  PCWSTR pszMore[2]; // [rsp+98h] [rbp-70h]
  __int128 v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B8h] [rbp-50h]
  __int128 v35; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-30h]
  wchar_t *String1; // [rsp+E0h] [rbp-28h]
  __int128 v38; // [rsp+E8h] [rbp-20h]
  __int128 v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v12 = a8;
  v29 = 0LL;
  LODWORD(v30) = 0;
  v13 = *(_QWORD *)a8;
  *(_QWORD *)v31 = 0LL;
  v14 = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::OpenByApplication(
          (StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow *)&v29,
          a10,
          v13);
  v16 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x391,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v16);
    goto LABEL_21;
  }
  v41 = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v36 = 0LL;
  String1 = 0LL;
  v40 = 0LL;
  LOBYTE(a8) = 0;
  v17 = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::Get(
          (__int64)&v29,
          v15,
          (__int64)&v35,
          (bool *)&a8);
  v16 = v17;
  if ( v17 < 0 )
  {
    v18 = 227LL;
    goto LABEL_35;
  }
  if ( !(_BYTE)a8 )
  {
LABEL_19:
    v16 = 0;
    goto LABEL_20;
  }
  v19 = a11;
  while ( 1 )
  {
    v20 = String1;
    if ( !_wcsicmp(String1, L"Windows.AppExecutionAlias") || !a12 && !_wcsicmp(v20, L"Windows.FullTrustProcess") )
    {
      v21 = v38;
      if ( (_QWORD)v38 )
      {
        memset(&v31[8], 0, 32);
        *(_OWORD *)pszMore = 0LL;
        v33 = 0LL;
        v28[0] = 0;
        v34 = 0LL;
        MatchingPackageLocation = StateRepository::Cache::Entity::Activation_NoThrow::Get(
                                    a10,
                                    v38,
                                    v22,
                                    (__int64)&v31[8],
                                    v28);
        v16 = MatchingPackageLocation;
        if ( MatchingPackageLocation < 0 )
        {
          v27 = 244LL;
        }
        else
        {
          if ( !v28[0] )
            goto LABEL_16;
          v24 = pszMore[0];
          if ( !_wcsicmp(pszMore[0], String2) )
            goto LABEL_16;
          v28[0] = 0;
          MatchingPackageLocation = PackagedCreateProcess::GetMatchingPackageLocation(
                                      a1,
                                      a2,
                                      v24,
                                      a3,
                                      a4,
                                      a5,
                                      a6,
                                      a7,
                                      v19,
                                      v28);
          v16 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v27 = 253LL;
          }
          else
          {
            if ( !v28[0] )
            {
LABEL_16:
              StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v31[8]);
              goto LABEL_17;
            }
            MatchingPackageLocation = StringCchCopyW((char *)v19 + 2, 130LL, *((char **)v12 + 4));
            v16 = MatchingPackageLocation;
            if ( MatchingPackageLocation >= 0 )
            {
              *((_DWORD *)v19 + 137) = PackagedCreateProcess::GetAppType((__int64)&v31[8]);
              MatchingPackageLocation = ExtendedPackagedAppContext::SetExeLocation(v19, v24);
              v16 = MatchingPackageLocation;
              if ( MatchingPackageLocation >= 0 )
              {
                MatchingPackageLocation = ExtendedPackagedAppContext::SetCategory(v19, v20);
                v16 = MatchingPackageLocation;
                if ( MatchingPackageLocation >= 0 )
                {
                  *((_BYTE *)v19 + 544) = _wcsicmp(v20, L"Windows.AppExecutionAlias") == 0;
                  StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v31[8]);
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
        StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v31[8]);
        goto LABEL_20;
      }
    }
LABEL_17:
    LODWORD(v30) = v30 + 1;
    v17 = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::Get(
            (__int64)&v29,
            v21,
            (__int64)&v35,
            (bool *)&a8);
    v16 = v17;
    if ( v17 < 0 )
      break;
    if ( !(_BYTE)a8 )
      goto LABEL_19;
  }
  v18 = 269LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)v17);
LABEL_20:
  StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v35);
LABEL_21:
  v25 = v29;
  v29 = 0LL;
  if ( v25 )
    SRCacheContext_Close(v25);
  return v16;
}
