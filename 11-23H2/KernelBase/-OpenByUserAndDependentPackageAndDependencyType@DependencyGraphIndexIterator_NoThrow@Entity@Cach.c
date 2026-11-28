/*
 * XREFs of ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x180163430
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180026140 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18006C9A0 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::OpenByUserAndDependentPackageAndDependencyType(
        __int64 *a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  char v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+238h] [rbp+138h]
  __int64 v27; // [rsp+240h] [rbp+140h]
  char *v28; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v30; // [rsp+258h] [rbp+158h] BYREF
  char v31; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !a3 )
  {
    v8 = 434LL;
LABEL_3:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)v9;
  }
  if ( !a4 )
  {
    v8 = 435LL;
    goto LABEL_3;
  }
  v11 = *a1;
  *a1 = 0LL;
  if ( v11 )
    SRCacheContext_Close(v11);
  *((_DWORD *)a1 + 2) = 0;
  a1[2] = 0LL;
  v12 = *a2;
  *(_QWORD *)Buffer = v23;
  *(_QWORD *)v23 = 0LL;
  v30 = 0LL;
  v31 = 1;
  v9 = SRCacheContext_Open(v12, L"DependencyGraph\\Index\\UserAndDependentPackageAndDependencyType", 0LL, &v30);
  if ( v31 )
  {
    v13 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v30;
    if ( v13 )
      SRCacheContext_Close(v13);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v9);
    v14 = 441LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)(unsigned int)v9);
LABEL_15:
    v15 = *(_QWORD *)v23;
    *(_QWORD *)v23 = 0LL;
    if ( v15 )
      SRCacheContext_Close(v15);
    return (unsigned int)v9;
  }
  if ( !*(_QWORD *)v23 )
  {
    v9 = -2140733422;
    v14 = 442LL;
    goto LABEL_14;
  }
  memset_0(&v24, 0, 0x208uLL);
  v26 = 0LL;
  v28 = &v25;
  v27 = 256LL;
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v24, a3);
  if ( v9 < 0 )
  {
    v16 = 445LL;
    goto LABEL_21;
  }
  v18 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v24, v26 + 2);
  v9 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v18);
    v16 = 446LL;
    goto LABEL_21;
  }
  *(_DWORD *)&v28[2 * v26++] = 94;
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v24, a4);
  if ( v9 < 0 )
  {
    v16 = 447LL;
    goto LABEL_21;
  }
  v19 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v24, v26 + 2);
  v9 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v19);
    v16 = 448LL;
    goto LABEL_21;
  }
  *(_DWORD *)&v28[2 * v26++] = 94;
  if ( _itow_s(4, Buffer, 9uLL, 16) )
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
LABEL_32:
    v16 = 449LL;
    goto LABEL_21;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v24, Buffer);
  if ( v9 < 0 )
    goto LABEL_32;
  *(_QWORD *)Buffer = a1;
  v30 = 0LL;
  v31 = 1;
  v9 = SRCacheContext_OpenSubContext(*(_QWORD *)v23, v28, 0LL, &v30);
  if ( v31 )
  {
    v20 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v30;
    if ( v20 )
      SRCacheContext_Close(v20);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v9);
    v16 = 452LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)(unsigned int)v9);
    v17 = v24;
    v24 = 0LL;
    if ( v17 )
      SRCache_Free(v17);
    goto LABEL_15;
  }
  if ( *a1 )
    a1[2] = (__int64)a2;
  v21 = v24;
  v24 = 0LL;
  if ( v21 )
    SRCache_Free(v21);
  v22 = *(_QWORD *)v23;
  *(_QWORD *)v23 = 0LL;
  if ( v22 )
    SRCacheContext_Close(v22);
  return 0LL;
}
