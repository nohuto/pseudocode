/*
 * XREFs of ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x1800110E0
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001098C (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800112FC (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180011E28 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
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
  unsigned __int64 v16; // r15
  _WORD *v17; // rsi
  _WORD *v18; // rcx
  __int16 v19; // ax
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  void *v26; // [rsp+20h] [rbp-59h]
  int v27[4]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v28; // [rsp+40h] [rbp-39h]
  __int128 v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h]
  __int128 v31; // [rsp+68h] [rbp-11h]
  __int64 v32; // [rsp+78h] [rbp-1h]
  __int64 v33; // [rsp+80h] [rbp+7h]
  __int16 *v34; // [rsp+88h] [rbp+Fh]
  __int128 v35; // [rsp+90h] [rbp+17h]
  int v36; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  void *v38; // [rsp+E8h] [rbp+6Fh] BYREF

  v5 = *a4;
  *a4 = 0LL;
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  v9 = 0LL;
  *(_OWORD *)v27 = 0LL;
  v28 = 0LL;
  if ( a2 )
  {
    LOBYTE(v38) = 0;
    v26 = v27;
    v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      v23 = 2106LL;
      goto LABEL_34;
    }
    if ( (_BYTE)v38 )
    {
      v9 = (__int16 *)*((_QWORD *)&v28 + 1);
      if ( *((_QWORD *)&v28 + 1) )
        goto LABEL_9;
    }
  }
  LOBYTE(v38) = 0;
  v26 = v27;
  v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, 0LL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v38 )
      v9 = (__int16 *)*((_QWORD *)&v28 + 1);
LABEL_9:
    v30 = 0LL;
    v29 = 0LL;
    v35 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v36 = 0;
    v31 = 0LL;
    if ( !v9 )
    {
      LOBYTE(v38) = 0;
      v26 = &v38;
      v12 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1, a3, 768LL, &v29);
      v11 = v12;
      if ( v12 < 0 )
      {
        v24 = (unsigned int)v12;
        v25 = 2133LL;
        goto LABEL_37;
      }
      if ( !(_BYTE)v38 || (v9 = (__int16 *)v35) == 0LL && (v9 = v34) == 0LL )
      {
LABEL_25:
        v11 = 0;
LABEL_26:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v29);
        goto LABEL_27;
      }
    }
    v13 = 0LL;
    for ( i = v9; *i; ++v13 )
    {
      if ( v13 >= 0x7FFFFFFF )
        break;
      ++i;
    }
    v15 = v13 + 1;
    v38 = 0LL;
    v16 = 2 * v15;
    if ( !is_mul_ok(v15, 2uLL) )
      v16 = -1LL;
    Common::GlobalHeap::Alloc(v16, &v38);
    v17 = v38;
    if ( v38 )
    {
      memset_0(v38, 0, v16);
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
      goto LABEL_25;
    }
    v11 = -2147024882;
    v25 = 2154LL;
    v24 = 2147942414LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v24,
      (int)v26);
    goto LABEL_26;
  }
  v23 = 2119LL;
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v10,
    (int)v27);
LABEL_27:
  v21 = *((_QWORD *)&v28 + 1);
  *((_QWORD *)&v28 + 1) = 0LL;
  if ( v21 )
    SRCache_Free(v21);
  return v11;
}
