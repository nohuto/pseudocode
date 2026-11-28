/*
 * XREFs of ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180162E20
 * Callers:
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801605A0 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::OpenByApplication(
        StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        unsigned __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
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
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CA,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v8 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v8 )
    SRCacheContext_Close(v8);
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v9 = *(_QWORD *)a2;
  v20 = v19;
  *(_QWORD *)v19 = 0LL;
  v21 = 0LL;
  v22 = 1;
  v10 = SRCacheContext_Open(v9, L"ApplicationExtension\\Index\\Application", 0LL, &v21);
  if ( v22 )
  {
    v11 = *(_QWORD *)v20;
    *(_QWORD *)v20 = v21;
    if ( v11 )
      SRCacheContext_Close(v11);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D0,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v10);
LABEL_11:
    v12 = *(_QWORD *)v19;
    *(_QWORD *)v19 = 0LL;
    if ( v12 )
      SRCacheContext_Close(v12);
    return (unsigned int)v10;
  }
  if ( !*(_QWORD *)v19 )
  {
    v6 = -2140733422;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D1,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)0x80670012LL);
    v13 = *(_QWORD *)v19;
    *(_QWORD *)v19 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return v6;
  }
  memset_0(&v23, 0, 0x208uLL);
  v25 = 0LL;
  v27 = &v24;
  v26 = 256LL;
  v10 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v23, a3);
  if ( v10 < 0 )
  {
    v14 = 724LL;
    goto LABEL_19;
  }
  v20 = (int *)this;
  v21 = 0LL;
  v22 = 1;
  v10 = SRCacheContext_OpenSubContext(*(_QWORD *)v19, v27, 0LL, &v21);
  if ( v22 )
  {
    v16 = *(_QWORD *)v20;
    *(_QWORD *)v20 = v21;
    if ( v16 )
      SRCacheContext_Close(v16);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v10);
    v14 = 727LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v10);
    v15 = v23;
    v23 = 0LL;
    if ( v15 )
      SRCache_Free(v15);
    goto LABEL_11;
  }
  if ( *(_QWORD *)this )
    *((_QWORD *)this + 2) = a2;
  v17 = v23;
  v23 = 0LL;
  if ( v17 )
    SRCache_Free(v17);
  v18 = *(_QWORD *)v19;
  *(_QWORD *)v19 = 0LL;
  if ( v18 )
    SRCacheContext_Close(v18);
  return 0LL;
}
