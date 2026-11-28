/*
 * XREFs of ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180025440
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180025660 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180025970 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??1PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180157F9C (--1PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  void *v5; // rcx
  __int16 *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned __int64 v13; // rdi
  __int16 *i; // rax
  unsigned __int64 v15; // rdi
  size_t v16; // r15
  _WORD *v17; // rsi
  _WORD *v18; // rcx
  __int16 v19; // ax
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rdx
  int v24[4]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v25; // [rsp+40h] [rbp-39h]
  __int128 v26; // [rsp+50h] [rbp-29h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h]
  __int128 v28; // [rsp+68h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+7h]
  __int16 *v31; // [rsp+88h] [rbp+Fh]
  __int128 v32; // [rsp+90h] [rbp+17h]
  int v33; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  void *v35; // [rsp+E8h] [rbp+6Fh] BYREF

  v5 = *a4;
  *a4 = 0LL;
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  v9 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  if ( a2 )
  {
    LOBYTE(v35) = 0;
    v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, a2, a3);
    v11 = v10;
    if ( v10 < 0 )
    {
      v23 = 2157LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)(unsigned int)v10);
      goto LABEL_34;
    }
    if ( (_BYTE)v35 )
    {
      v9 = (__int16 *)*((_QWORD *)&v25 + 1);
      if ( *((_QWORD *)&v25 + 1) )
        goto LABEL_9;
    }
  }
  LOBYTE(v35) = 0;
  v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, 0LL, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 2170LL;
    goto LABEL_32;
  }
  if ( (_BYTE)v35 )
    v9 = (__int16 *)*((_QWORD *)&v25 + 1);
LABEL_9:
  v27 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v33 = 0;
  v28 = 0LL;
  if ( !v9 )
  {
    LOBYTE(v35) = 0;
    v12 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1, a3, 768LL, &v26, &v35);
    v11 = v12;
    if ( v12 >= 0 )
    {
      if ( !(_BYTE)v35 )
        goto LABEL_25;
      v9 = (__int16 *)v32;
      if ( !(_QWORD)v32 )
      {
        v9 = v31;
        if ( !v31 )
          goto LABEL_25;
      }
      goto LABEL_14;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x888,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v12);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
LABEL_34:
    StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::~PackageExternalLocation_NoThrow((StateRepository::Cache::Entity::PackageExternalLocation_NoThrow *)v24);
    return v11;
  }
LABEL_14:
  v13 = 0LL;
  for ( i = v9; *i; ++v13 )
  {
    if ( v13 >= 0x7FFFFFFF )
      break;
    ++i;
  }
  v15 = v13 + 1;
  v35 = 0LL;
  v16 = 2 * v15;
  if ( !is_mul_ok(v15, 2uLL) )
    v16 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v16, &v35);
  v17 = v35;
  if ( !v35 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89D,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)0x8007000ELL);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
    StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::~PackageExternalLocation_NoThrow((StateRepository::Cache::Entity::PackageExternalLocation_NoThrow *)v24);
    return 2147942414LL;
  }
  memset_0(v35, 0, v16);
  if ( v15 )
  {
    v18 = v17;
    do
    {
      v19 = *v9++;
      *v18++ = v19;
      --v15;
    }
    while ( v15 );
  }
  v20 = *a4;
  *a4 = v17;
  if ( v20 )
    Common::GlobalHeap::Free(v20);
LABEL_25:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v26);
  v21 = *((_QWORD *)&v25 + 1);
  *((_QWORD *)&v25 + 1) = 0LL;
  if ( v21 )
    SRCache_Free(v21);
  return 0LL;
}
