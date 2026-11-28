/*
 * XREFs of ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BAFAC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802BAF78 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VTenant@Diagnostics.c)
 *     ??1?$unique_ptr@VAriaTenant@Diagnostics@Microsoft@@U?$default_delete@VAriaTenant@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BB1C8 (--1-$unique_ptr@VAriaTenant@Diagnostics@Microsoft@@U-$default_delete@VAriaTenant@Diagnostics@Mic.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BBF20 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BCF58 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BDD28 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::TenantManager(
        Microsoft::Diagnostics::TenantManager *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  __int64 v4; // rbx
  __m128i *v5; // rax
  __int64 v6; // rbx
  __m128i *v7; // rax
  Microsoft::Diagnostics::DevHealthMonTenant *v8; // rbx
  __m128i *v9; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::Diagnostics::DevHealthMonTenant *v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)this = v3;
  v13 = (Microsoft::Diagnostics::DevHealthMonTenant *)operator new(0x330uLL);
  v4 = Microsoft::Diagnostics::SevilleTenant::SevilleTenant(v13);
  v13 = 0LL;
  v15 = v4;
  std::unique_ptr<Microsoft::Diagnostics::AriaTenant>::~unique_ptr<Microsoft::Diagnostics::AriaTenant>(&v13);
  v5 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 24LL))(v4, v11);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v12,
    v5,
    &v15);
  v13 = (Microsoft::Diagnostics::DevHealthMonTenant *)operator new(0x270uLL);
  v6 = Microsoft::Diagnostics::AriaTenant::AriaTenant(v13);
  v13 = 0LL;
  v14 = v6;
  std::unique_ptr<Microsoft::Diagnostics::AriaTenant>::~unique_ptr<Microsoft::Diagnostics::AriaTenant>(&v13);
  v7 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v12);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v11,
    v7,
    &v14);
  v13 = (Microsoft::Diagnostics::DevHealthMonTenant *)operator new(0x2F8uLL);
  v8 = (Microsoft::Diagnostics::DevHealthMonTenant *)Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant(v13);
  v11[0] = 0LL;
  v13 = v8;
  std::unique_ptr<Microsoft::Diagnostics::AriaTenant>::~unique_ptr<Microsoft::Diagnostics::AriaTenant>(v11);
  v9 = (__m128i *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *, _BYTE *))(*(_QWORD *)v8 + 24LL))(
                    v8,
                    v12);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
    (__int64 *)this,
    (__int64)v11,
    v9,
    (__int64 *)&v13);
  std::unique_ptr<Microsoft::Diagnostics::AriaTenant>::~unique_ptr<Microsoft::Diagnostics::AriaTenant>(&v13);
  std::unique_ptr<Microsoft::Diagnostics::AriaTenant>::~unique_ptr<Microsoft::Diagnostics::AriaTenant>(&v14);
  std::unique_ptr<Microsoft::Diagnostics::AriaTenant>::~unique_ptr<Microsoft::Diagnostics::AriaTenant>(&v15);
  return this;
}
