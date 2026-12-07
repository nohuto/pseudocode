/*
 * XREFs of ?UpdateTileAliasSystem@AddTileToCollectionService@Actions@CreativeFramework@@AEAAXPEAUIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@_N@Z
 * Callers:
 *     ?Invoke@AddTileToCollectionService@Actions@CreativeFramework@@UEAAXXZ
 *     ?Revert@AddTileToCollectionService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$GetActivationFactory@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEB_WI@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall CreativeFramework::Actions::AddTileToCollectionService::UpdateTileAliasSystem(
        CreativeFramework::Actions::AddTileToCollectionService *this,
        __int64 (__fastcall ***a2)(struct WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier *, GUID *, __int64 *),
        char a3)
{
  __int64 (__fastcall **v5)(struct WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier *, GUID *, __int64 *); // rax
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING, PVOID, PVOID); // rdi
  const WCHAR *v18; // rdx
  PVOID Reserved1; // r14
  const WCHAR *v20; // rdx
  HSTRING_HEADER *v21; // rax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // [rsp+20h] [rbp-59h]
  _BYTE v28[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v29; // [rsp+38h] [rbp-41h] BYREF
  HSTRING v30; // [rsp+40h] [rbp-39h] BYREF
  HSTRING string; // [rsp+48h] [rbp-31h] BYREF
  __int64 *v32; // [rsp+50h] [rbp-29h] BYREF
  __int64 v33; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-19h] BYREF
  HSTRING_HEADER v35; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v5 = *a2;
  v33 = 0LL;
  v6 = (*v5)(
         (struct WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier *)a2,
         &GUID_9be3b1e0_66b3_4cf5_b034_7d2a2db8132a,
         &v33);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      602LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v6,
      v27);
  }
  v30 = 0LL;
  v7 = v33;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL);
  WindowsDeleteString(0LL);
  v30 = 0LL;
  v9 = v8(v7, &v30);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      605LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v9,
      v27);
  }
  string = 0LL;
  v10 = v33;
  v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v12 = v11(v10, &string);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      607LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v12,
      v27);
  }
  wil::GetActivationFactory<Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStoreStatics>((const WCHAR *)&v32);
  if ( a3 )
  {
    v29 = 0LL;
    v14 = *v32;
    v29 = 0LL;
    LOBYTE(v13) = 1;
    v15 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, __int64, __int64 *))(v14 + 64))(v32, v30, v13, &v29);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        613LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)(unsigned int)v15,
        v27);
    }
    v16 = v29;
    v17 = *(__int64 (__fastcall **)(__int64, HSTRING, PVOID, PVOID))(*(_QWORD *)v29 + 48LL);
    v18 = (const WCHAR *)((char *)this + 144);
    if ( *((_QWORD *)this + 21) >= 8uLL )
    {
      v18 = *(const WCHAR **)v18;
    }
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  v18,
                  *((_DWORD *)this + 40))[1].Reserved.Reserved1;
    v20 = (const WCHAR *)((char *)this + 112);
    if ( *((_QWORD *)this + 17) >= 8uLL )
    {
      v20 = *(const WCHAR **)v20;
    }
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, v20, *((_DWORD *)this + 32));
    v22 = v17(v16, string, v21[1].Reserved.Reserved1, Reserved1);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        617LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)(unsigned int)v22,
        v27);
    }
LABEL_24:
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v29);
    goto LABEL_25;
  }
  v28[0] = 0;
  v23 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, _BYTE *))(*v32 + 56))(v32, v30, v28);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      622LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v23,
      v27);
  }
  if ( v28[0] )
  {
    v29 = 0LL;
    v24 = *v32;
    v29 = 0LL;
    v25 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, _QWORD, __int64 *))(v24 + 64))(v32, v30, 0LL, &v29);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        626LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)(unsigned int)v25,
        v27);
    }
    v26 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v29 + 80LL))(v29, string);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        627LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)(unsigned int)v26,
        v27);
    }
    goto LABEL_24;
  }
LABEL_25:
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v32);
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v30);
  v30 = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v33);
}
