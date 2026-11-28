/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x1801D4A94
 * Callers:
 *     ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x1801D5FA4 (--A-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 * Callees:
 *     ??$forward_as_tuple@AEBK@std@@YA?AV?$tuple@AEBK@0@AEBK@Z @ 0x180107764 (--$forward_as_tuple@AEBK@std@@YA-AV-$tuple@AEBK@0@AEBK@Z.c)
 *     ??$forward@_N@std@@YA$$QEA_NAEA_N@Z @ 0x180111860 (--$forward@_N@std@@YA$$QEA_NAEA_N@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180111890 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??$forward_as_tuple@$$V@std@@YA?AV?$tuple@$$V@0@XZ @ 0x180167694 (--$forward_as_tuple@$$V@std@@YA-AV-$tuple@$$V@0@XZ.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801D25C0 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$allocat.c)
 *     ??$_Find_lower_bound@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBK@Z @ 0x1801D44C0 (--$_Find_lower_bound@K@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@.c)
 *     ??$_Lower_bound_duplicate@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEBK@Z @ 0x1801D4910 (--$_Lower_bound_duplicate@K@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Micros.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D5CE4 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostic.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9C94 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$le.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1801DA990 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostic.c)
 */

__int64 __fastcall std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::_Try_emplace<unsigned long const &,>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  _BYTE *v3; // rax
  __int64 v5; // rax
  char v6; // [rsp+30h] [rbp-D8h] BYREF
  char v7; // [rsp+31h] [rbp-D7h] BYREF
  char v8[6]; // [rsp+32h] [rbp-D6h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  __int64 *v10; // [rsp+40h] [rbp-C8h]
  __int64 *v11; // [rsp+48h] [rbp-C0h]
  __int64 *v12; // [rsp+50h] [rbp-B8h]
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  __int64 v15; // [rsp+68h] [rbp-A0h]
  _QWORD *v16; // [rsp+70h] [rbp-98h]
  __int64 v17; // [rsp+78h] [rbp-90h]
  __int64 *v18; // [rsp+80h] [rbp-88h]
  __int64 v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  __int64 v21; // [rsp+98h] [rbp-70h]
  __int64 v22; // [rsp+A0h] [rbp-68h]
  _QWORD v23[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v24; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v27[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-18h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Find_lower_bound<unsigned long>(
    a1,
    &v24,
    a3);
  if ( std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Lower_bound_duplicate<unsigned long>(
         a1,
         v25,
         a3) )
  {
    v6 = 0;
    v12 = &v25;
    *(_QWORD *)a2 = v25;
    v3 = (_BYTE *)std::forward<bool>((__int64)&v6);
  }
  else
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Check_grow_by_1(a1);
    v13 = a1;
    v11 = (__int64 *)a1;
    v15 = std::forward_as_tuple<>((__int64)v8);
    v5 = std::forward<unsigned long const &>((__int64)a3);
    v16 = std::forward_as_tuple<unsigned long const &>(&v26, v5);
    v17 = *v11;
    v14 = a1;
    v9 = a1;
    v18 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(
            v27,
            a1,
            v17,
            &std::defer_lock,
            v16,
            v15);
    v19 = 0LL;
    v10 = v18 + 1;
    v20 = v18[1];
    v18[1] = 0LL;
    v21 = v20;
    v22 = v20;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(v27);
    v28 = v24;
    v23[0] = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Insert_node(
               v11,
               &v28,
               v22);
    v7 = 1;
    v23[1] = v23;
    *(_QWORD *)a2 = v23[0];
    v3 = (_BYTE *)std::forward<bool>((__int64)&v7);
  }
  *(_BYTE *)(a2 + 8) = *v3;
  return a2;
}
