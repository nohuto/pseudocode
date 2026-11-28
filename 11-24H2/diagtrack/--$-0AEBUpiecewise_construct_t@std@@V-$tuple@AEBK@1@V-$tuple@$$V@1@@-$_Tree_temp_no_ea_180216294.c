/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180216294
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x180218620 (--$_Try_emplace@AEBK$$V@-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 * Callees:
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x18011354C (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180126460 (--2@YAPEAX_KPEAX@Z.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180131D90 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180152370 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x18021E17C (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _QWORD *a5)
{
  _DWORD *v5; // rax
  char v7; // [rsp+21h] [rbp-B7h] BYREF
  char v8; // [rsp+22h] [rbp-B6h] BYREF
  _BYTE v9[21]; // [rsp+23h] [rbp-B5h] BYREF
  void *v10; // [rsp+38h] [rbp-A0h]
  _DWORD *v11; // [rsp+40h] [rbp-98h]
  void *v12; // [rsp+48h] [rbp-90h]
  _BYTE *v13; // [rsp+50h] [rbp-88h]
  _QWORD *v14; // [rsp+58h] [rbp-80h]
  _QWORD *v15; // [rsp+60h] [rbp-78h]
  void *v16; // [rsp+68h] [rbp-70h]
  void *v17; // [rsp+70h] [rbp-68h]
  _QWORD *v18; // [rsp+78h] [rbp-60h]
  void *v19; // [rsp+80h] [rbp-58h]
  void *v20; // [rsp+88h] [rbp-50h]
  _QWORD *v21; // [rsp+90h] [rbp-48h]
  void *v22; // [rsp+98h] [rbp-40h]
  void *v23; // [rsp+A0h] [rbp-38h]
  _QWORD *v24; // [rsp+A8h] [rbp-30h]
  __int64 v25; // [rsp+B8h] [rbp-20h]
  __int64 v26; // [rsp+C0h] [rbp-18h]
  _QWORD v27[2]; // [rsp+C8h] [rbp-10h] BYREF

  *a1 = a2;
  a1[1] = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::_Allocate(a1);
  v12 = (void *)(a1[1] + 28);
  v10 = v12;
  v25 = *a1;
  v11 = operator new(8LL, v12);
  v13 = v9;
  v26 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)v9);
  v14 = v27;
  v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          v27,
          a5);
  v9[1] = *a4;
  memset(&v7, 0, sizeof(v7));
  memset(&v8, 0, sizeof(v8));
  v9[5] = v7;
  v9[13] = v8;
  v5 = (_DWORD *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get((__int64)v15);
  *v11 = *v5;
  memset(v11 + 1, 0, sizeof(_DWORD));
  v16 = (void *)a1[1];
  v17 = v16;
  v18 = operator new(8LL, v16);
  *v18 = a3;
  v19 = (void *)(a1[1] + 8);
  v20 = v19;
  v21 = operator new(8LL, v19);
  *v21 = a3;
  v22 = (void *)(a1[1] + 16);
  v23 = v22;
  v24 = operator new(8LL, v22);
  *v24 = a3;
  *(_BYTE *)(a1[1] + 24) = 0;
  *(_BYTE *)(a1[1] + 25) = 0;
  return a1;
}
