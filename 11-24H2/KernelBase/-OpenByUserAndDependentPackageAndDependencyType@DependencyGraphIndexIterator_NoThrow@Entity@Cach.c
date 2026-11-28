/*
 * XREFs of ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x1801598CC
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18007E6AC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18007F3D0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x18007FF80 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180080040 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x180086CA0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800DC8B0 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::OpenByUserAndDependentPackageAndDependencyType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v27[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+248h] [rbp+148h]
  __int64 v29; // [rsp+250h] [rbp+150h]
  _BYTE *v30; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[12]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !a3 )
  {
    v8 = 441LL;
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
    v8 = 442LL;
    goto LABEL_3;
  }
  v11 = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v11 )
    SRCacheContext_Close(v11);
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v25 = 0LL;
  LOBYTE(v24) = 0;
  v9 = StateRepository::Cache::Context_NoThrow::Open(
         &v25,
         a2,
         (__int64)L"DependencyGraph\\Index\\UserAndDependentPackageAndDependencyType",
         a4,
         (bool *)&v24);
  if ( v9 < 0 )
  {
    v12 = 448LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)(unsigned int)v9);
LABEL_12:
    v13 = v25;
    v25 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return (unsigned int)v9;
  }
  if ( !(_BYTE)v24 )
  {
    v9 = -2140733422;
    v12 = 449LL;
    goto LABEL_11;
  }
  v26 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  v28 = 0LL;
  v30 = v27;
  v29 = 256LL;
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v26, a3);
  if ( v9 < 0 )
  {
    v16 = 452LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v26, v14, v15);
  if ( v9 < 0 )
  {
    v16 = 453LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v26, a4);
  if ( v9 < 0 )
  {
    v16 = 454LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v26, v18, v19);
  if ( v9 < 0 )
  {
    v16 = 455LL;
    goto LABEL_18;
  }
  if ( _itow_s(4, Buffer, 9uLL, 16) )
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
LABEL_29:
    v16 = 456LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v26, Buffer, v20);
  if ( v9 < 0 )
    goto LABEL_29;
  LOBYTE(v24) = 0;
  v9 = StateRepository::Cache::Context_NoThrow::OpenSubContext((__int64 *)a1, &v25, (__int64)v30, v21, (bool *)&v24);
  if ( v9 < 0 )
  {
    v16 = 459LL;
    goto LABEL_18;
  }
  if ( (_BYTE)v24 )
    *(_QWORD *)(a1 + 16) = a2;
  v9 = StateRepository::Cache::Context_NoThrow::AddToCache(
         (StateRepository::Cache::Context_NoThrow *)&v25,
         L"DependencyGraph\\Index\\UserAndDependentPackageAndDependencyType");
  if ( v9 < 0 )
  {
    v16 = 465LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)(unsigned int)v9);
    v17 = v26;
    v26 = 0LL;
    if ( v17 )
      SRCache_Free(v17);
    goto LABEL_12;
  }
  v22 = v26;
  v26 = 0LL;
  if ( v22 )
    SRCache_Free(v22);
  v23 = v25;
  v25 = 0LL;
  if ( v23 )
    SRCacheContext_Close(v23);
  return 0LL;
}
