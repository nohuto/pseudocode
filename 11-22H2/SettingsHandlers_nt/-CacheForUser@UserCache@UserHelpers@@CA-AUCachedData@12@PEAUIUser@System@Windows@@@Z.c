/*
 * XREFs of ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18024532C
 * Callers:
 *     ?GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ @ 0x180245588 (-GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ.c)
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180245DBC (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 *     ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180246520 (-OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18003510C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036018 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180066348 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18007719C (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x180244F58 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ?GetHKUForUser@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802459C4 (-GetHKUForUser@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 *     ?GetUserSidString@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x180245B38 (-GetUserSidString@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6A.c)
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x180245BF4 (-GetUserTokenHandle@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_p.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180246868 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UserHelpers::UserCache::CacheForUser(__int64 a1, __int64 a2)
{
  _QWORD *UserTokenHandle; // rbx
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *HKUForUser; // rbx
  _DWORD *v9; // rax
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rbx
  int v11; // eax
  LPWSTR StringSid[2]; // [rsp+20h] [rbp-49h] BYREF
  _DWORD *v14; // [rsp+30h] [rbp-39h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-31h]
  __int128 v16; // [rsp+50h] [rbp-19h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  __int128 v18; // [rsp+70h] [rbp+7h]
  __int128 v19; // [rsp+80h] [rbp+17h] BYREF
  HSTRING v20[2]; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  StringSid[0] = (LPWSTR)a1;
  v16 = 0LL;
  *(_QWORD *)&v17 = 0LL;
  *(_QWORD *)&v18 = 0LL;
  *((_QWORD *)&v18 + 1) = 7LL;
  v19 = 0uLL;
  v20[0] = 0LL;
  UserTokenHandle = (_QWORD *)UserHelpers::GetUserTokenHandle(StringSid);
  v5 = operator new(0x18uLL);
  v14 = v5;
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v5 + 2) = *UserTokenHandle;
  *UserTokenHandle = 0LL;
  v14 = v5 + 4;
  v15 = (std::_Ref_count_base *)v5;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    &v16,
    (__int64 *)&v14);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)StringSid);
  v6 = *(_QWORD *)UserHelpers::GetUserSidString(StringSid);
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)(v6 + 2 * v7) );
  std::wstring::assign(&v17);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)StringSid);
  HKUForUser = (_QWORD *)UserHelpers::GetHKUForUser((unsigned int)StringSid);
  v9 = operator new(0x18uLL);
  v14 = v9;
  *(_OWORD *)v9 = 0LL;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::`vftable';
  *((_QWORD *)v9 + 2) = *HKUForUser;
  *HKUForUser = 0LL;
  v14 = v9 + 4;
  v15 = (std::_Ref_count_base *)v9;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    &v19,
    (__int64 *)&v14);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)StringSid);
  if ( a2 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 48LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      v20,
      0LL);
    v11 = v10(a2, v20);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        324LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
        (const char *)(unsigned int)v11,
        (int)StringSid[0]);
  }
  *(_OWORD *)a1 = v16;
  v16 = 0LL;
  *(_OWORD *)(a1 + 16) = v17;
  *(_OWORD *)(a1 + 32) = v18;
  *(_QWORD *)&v18 = 0LL;
  *((_QWORD *)&v18 + 1) = 7LL;
  LOWORD(v17) = 0;
  *(_OWORD *)(a1 + 48) = v19;
  v19 = 0LL;
  *(HSTRING *)(a1 + 64) = v20[0];
  v20[0] = 0LL;
  UserHelpers::UserCache::CachedData::~CachedData((HSTRING *)&v16);
  return a1;
}
