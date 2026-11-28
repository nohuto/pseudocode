/*
 * XREFs of PublisherFromPackageFullName @ 0x180158E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001795C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180158864 (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180158950 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 */

__int64 __fastcall PublisherFromPackageFullName(const unsigned __int16 *a1, unsigned int *a2, char *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+50h] [rbp-B0h]
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int128 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+B0h] [rbp-50h]
  __int128 v34; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v35[72]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v37; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v25 = 1;
  v23 = &v22;
  v22 = 0LL;
  v24 = 0LL;
  v6 = SRCacheManager_Open(0LL, &v24);
  if ( v25 )
  {
    v7 = *v23;
    *v23 = v24;
    if ( v7 )
      SRCacheManager_Close(v7);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
      (const char *)v6);
LABEL_6:
    v8 = v22;
    v22 = 0LL;
    if ( v8 )
      SRCacheManager_Close(v8);
    return v6;
  }
  v27 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v28 = 0LL;
  v33 = 0;
  LOBYTE(v21) = 0;
  v10 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v22,
          a1,
          2LL,
          (__int64)&v26,
          &v21);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
      (const char *)(unsigned int)v10);
LABEL_11:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
    goto LABEL_6;
  }
  if ( !(_BYTE)v21 )
    goto LABEL_17;
  v34 = 0LL;
  memset_0(v35, 0, 0x44uLL);
  v36 = 0LL;
  v37 = 0LL;
  LOBYTE(v21) = 0;
  v12 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Get(
          (struct StateRepository::Cache::Manager_NoThrow *)&v22,
          v27,
          v11,
          &v34,
          (bool *)&v21);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
      (const char *)(unsigned int)v12);
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v34);
    goto LABEL_11;
  }
  if ( !(_BYTE)v21 )
  {
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v34);
LABEL_17:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
    v13 = v22;
    v22 = 0LL;
    if ( v13 )
      SRCacheManager_Close(v13);
    return 2147943568LL;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( v37[v14] );
  v15 = v14 + 1;
  if ( *a2 >= v15 )
  {
    v17 = StringCchCopyW(a3, *a2, (char *)v37);
    v18 = v17;
    if ( v17 >= 0 )
    {
      *a2 = v15;
      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v34);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
      v20 = v22;
      v22 = 0LL;
      if ( v20 )
        SRCacheManager_Close(v20);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
        (const char *)(unsigned int)v17);
      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v34);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
      v19 = v22;
      v22 = 0LL;
      if ( v19 )
        SRCacheManager_Close(v19);
      return v18;
    }
  }
  else
  {
    *a2 = v15;
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v34);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
    v16 = v22;
    v22 = 0LL;
    if ( v16 )
      SRCacheManager_Close(v16);
    return 2147942522LL;
  }
}
