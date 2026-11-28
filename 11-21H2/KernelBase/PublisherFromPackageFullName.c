/*
 * XREFs of PublisherFromPackageFullName @ 0x18012A920
 * Callers:
 *     <none>
 * Callees:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800108FC (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18012A33C (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18012A428 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 */

__int64 __fastcall PublisherFromPackageFullName(const unsigned __int16 *a1, unsigned int *a2, char *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  unsigned int v13; // edi
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  char v20; // [rsp+50h] [rbp-B0h]
  __int128 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int128 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int128 v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+B0h] [rbp-50h]
  __int128 v29; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v30[72]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v32; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v20 = 1;
  v18 = &v17;
  v17 = 0LL;
  v19 = 0LL;
  v6 = SRCacheManager_Open(0LL, &v19);
  if ( v20 )
  {
    v7 = *v18;
    *v18 = v19;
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
    goto LABEL_25;
  }
  v22 = 0LL;
  v21 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  v28 = 0;
  LOBYTE(v16) = 0;
  v8 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v17,
         a1,
         2LL,
         (__int64)&v21,
         &v16);
  v6 = v8;
  if ( v8 >= 0 )
  {
    if ( !(_BYTE)v16 )
    {
      v6 = -2147023728;
      goto LABEL_24;
    }
    v29 = 0LL;
    memset_0(v30, 0, 0x44uLL);
    v31 = 0LL;
    v32 = 0LL;
    LOBYTE(v16) = 0;
    v10 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Get(
            (struct StateRepository::Cache::Manager_NoThrow *)&v17,
            v22,
            v9,
            &v29,
            (bool *)&v16);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 38LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_23;
    }
    if ( !(_BYTE)v16 )
    {
      v6 = -2147023728;
LABEL_23:
      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v29);
      goto LABEL_24;
    }
    v12 = -1LL;
    do
      ++v12;
    while ( v32[v12] );
    v13 = v12 + 1;
    if ( *a2 >= v13 )
    {
      v10 = StringCchCopyW(a3, *a2, (char *)v32);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 56LL;
        goto LABEL_20;
      }
      v6 = 0;
    }
    else
    {
      v6 = -2147024774;
    }
    *a2 = v13;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
    (const char *)(unsigned int)v8);
LABEL_24:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v21);
LABEL_25:
  v14 = v17;
  v17 = 0LL;
  if ( v14 )
    SRCacheManager_Close(v14);
  return v6;
}
