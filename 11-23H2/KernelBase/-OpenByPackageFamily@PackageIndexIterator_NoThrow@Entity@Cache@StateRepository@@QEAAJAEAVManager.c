/*
 * XREFs of ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180013AE8
 * Callers:
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180013AB8 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::OpenByPackageFamily(
        StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  int *v20; // [rsp+28h] [rbp-D8h]
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  char v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+248h] [rbp+148h]
  __int64 v26; // [rsp+250h] [rbp+150h]
  char *v27; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  if ( !a3 )
  {
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x712,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)0x80070057LL);
    return v14;
  }
  v6 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v6 )
    ((void (*)(void))SRCacheContext_Close)();
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v7 = *(_QWORD *)a2;
  v20 = v19;
  *(_QWORD *)v19 = 0LL;
  v21 = 0LL;
  v22 = 1;
  v8 = SRCacheContext_Open(v7, L"Package\\Index\\PackageFamily", 0LL, &v21);
  if ( v22 )
  {
    v9 = *(_QWORD *)v20;
    *(_QWORD *)v20 = v21;
    if ( v9 )
      ((void (*)(void))SRCacheContext_Close)();
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x718,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v8);
    goto LABEL_24;
  }
  if ( !*(_QWORD *)v19 )
  {
    v14 = -2140733422;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x719,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)0x80670012LL);
    v16 = *(_QWORD *)v19;
    *(_QWORD *)v19 = 0LL;
    if ( v16 )
      SRCacheContext_Close(v16);
    return v14;
  }
  memset_0(&v23, 0, 0x208uLL);
  v25 = 0LL;
  v27 = &v24;
  v26 = 256LL;
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v23, a3);
  if ( v8 < 0 )
  {
    v17 = 1820LL;
  }
  else
  {
    v20 = (int *)this;
    v21 = 0LL;
    v22 = 1;
    v8 = SRCacheContext_OpenSubContext(*(_QWORD *)v19, v27, 0LL, &v21);
    if ( v22 )
    {
      v10 = *(_QWORD *)v20;
      *(_QWORD *)v20 = v21;
      if ( v10 )
        SRCacheContext_Close(v10);
    }
    if ( v8 >= 0 )
    {
      if ( *(_QWORD *)this )
        *((_QWORD *)this + 2) = a2;
      v11 = v23;
      v23 = 0LL;
      if ( v11 )
        SRCache_Free();
      v12 = *(_QWORD *)v19;
      *(_QWORD *)v19 = 0LL;
      if ( v12 )
        SRCacheContext_Close(v12);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8);
    v17 = 1823LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v8);
  v18 = v23;
  v23 = 0LL;
  if ( v18 )
    SRCache_Free();
LABEL_24:
  v15 = *(_QWORD *)v19;
  *(_QWORD *)v19 = 0LL;
  if ( v15 )
    SRCacheContext_Close(v15);
  return (unsigned int)v8;
}
