/*
 * XREFs of ?GetCollection@AddTileToCollectionService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W_N@Z
 * Callers:
 *     ?Invoke@AddTileToCollectionService@Actions@CreativeFramework@@UEAAXXZ
 *     ?Revert@AddTileToCollectionService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UICuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@wil@@YA?AV?$com_ptr_t@UICuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall CreativeFramework::Actions::AddTileToCollectionService::GetCollection(
        __int64 a1,
        __int64 *a2,
        const WCHAR *a3,
        char a4)
{
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, int *); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID, __int64 *); // rdi
  const WCHAR *v13; // rax
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v21[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v22; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v21[0] = a3;
  wil::ActivateInstance<WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollectionManager>(&v20);
  if ( a4 )
  {
    goto LABEL_6;
  }
  LOBYTE(v18) = 0;
  v7 = v20;
  v8 = *(__int64 (__fastcall **)(__int64, PVOID, int *))(*(_QWORD *)v20 + 80LL);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, v21);
  v10 = v8(v7, v9[1].Reserved.Reserved1, &v18);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      546LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v10,
      v18);
  }
  if ( (_BYTE)v18 )
  {
LABEL_6:
    v19 = 0LL;
    v11 = v20;
    v12 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v20 + 56LL);
    v19 = 0LL;
    v13 = (const WCHAR *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    {
      v13 = *(const WCHAR **)v13;
    }
    v21[0] = v13;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, v21);
    v15 = v12(v11, v14[1].Reserved.Reserved1, &v19);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        554LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)(unsigned int)v15,
        v18);
    }
    v16 = v19;
    v19 = 0LL;
    *a2 = v16;
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v19);
  }
  else
  {
    *a2 = 0LL;
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v20);
  return a2;
}
