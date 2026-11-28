/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801C7100
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x1801C94D4 (--$_Try_emplace@AEBK$$V@-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18013386C (--2@YAPEAX_KPEAX@Z.c)
 *     ??0?$tuple@AEBK@std@@QEAA@$$QEAV01@@Z @ 0x18015A350 (--0-$tuple@AEBK@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$forward@AEBUpiecewise_construct_t@std@@@std@@YAAEBUpiecewise_construct_t@0@AEBU10@@Z @ 0x18015C218 (--$forward@AEBUpiecewise_construct_t@std@@@std@@YAAEBUpiecewise_construct_t@0@AEBU10@@Z.c)
 *     ??0?$tuple@$$V@std@@QEAA@AEBV01@@Z @ 0x18015C23C (--0-$tuple@$$V@std@@QEAA@AEBV01@@Z.c)
 *     ??$forward@V?$tuple@AEBK@std@@@std@@YA$$QEAV?$tuple@AEBK@0@AEAV10@@Z @ 0x18015C26C (--$forward@V-$tuple@AEBK@std@@@std@@YA$$QEAV-$tuple@AEBK@0@AEAV10@@Z.c)
 *     ??$get@$0A@AEBK@std@@YAAEBK$$QEAV?$tuple@AEBK@0@@Z @ 0x180178980 (--$get@$0A@AEBK@std@@YAAEBK$$QEAV-$tuple@AEBK@0@@Z.c)
 *     ??$_Construct_in_place@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@AEAPEAU12@@std@@YAXAEAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@0@0@Z @ 0x1801C8008 (--$_Construct_in_place@PEAU-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micros.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x1801CD540 (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(
        __int64 *a1,
        __int64 a2,
        ...)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  _DWORD *v4; // rax
  char v6; // [rsp+22h] [rbp-86h] BYREF
  char v7; // [rsp+23h] [rbp-85h] BYREF
  _BYTE v8[20]; // [rsp+24h] [rbp-84h] BYREF
  void *v9; // [rsp+38h] [rbp-70h]
  _DWORD *v10; // [rsp+40h] [rbp-68h]
  void *v11; // [rsp+48h] [rbp-60h]
  __int64 v12; // [rsp+50h] [rbp-58h]
  _BYTE *v13; // [rsp+58h] [rbp-50h]
  __int64 v14; // [rsp+60h] [rbp-48h]
  char *v15; // [rsp+68h] [rbp-40h]
  __int64 v16; // [rsp+70h] [rbp-38h]
  _QWORD *v17; // [rsp+78h] [rbp-30h]
  __int64 v18; // [rsp+88h] [rbp-20h]
  __int64 v19; // [rsp+90h] [rbp-18h]
  char v20; // [rsp+98h] [rbp-10h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+18h] BYREF
  va_list va; // [rsp+C0h] [rbp+18h]
  __int64 v24; // [rsp+C8h] [rbp+20h]
  __int64 v25; // [rsp+D0h] [rbp+28h]
  __int64 v26; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v22 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD);
  *a1 = a2;
  a1[1] = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::_Allocate(a1);
  v12 = std::forward<std::tuple<unsigned long const &>>(v26);
  v14 = std::forward<std::tuple<unsigned long const &>>(v25);
  v16 = std::forward<std::piecewise_construct_t const &>(v24);
  v11 = (void *)(a1[1] + 28);
  v9 = v11;
  v18 = *a1;
  v10 = operator new(8LL, v11);
  v13 = v8;
  std::forward<std::tuple<unsigned long const &>>(v12);
  v19 = std::tuple<>::tuple<>((__int64)v13);
  v15 = &v20;
  v2 = (_QWORD *)std::forward<std::tuple<unsigned long const &>>(v14);
  v17 = std::tuple<unsigned long const &>::tuple<unsigned long const &>(v15, v2);
  v8[1] = *(_BYTE *)std::forward<std::piecewise_construct_t const &>(v16);
  memset(&v6, 0, sizeof(v6));
  memset(&v7, 0, sizeof(v7));
  v8[4] = v6;
  v8[12] = v7;
  v3 = std::forward<std::tuple<unsigned long const &>>((__int64)v17);
  v4 = (_DWORD *)std::get<0,unsigned long const &>(v3);
  *v10 = *v4;
  memset(v10 + 1, 0, sizeof(_DWORD));
  std::_Construct_in_place<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> * &>(
    a1[1],
    (__int64 *)va);
  std::_Construct_in_place<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> * &>(
    a1[1] + 8,
    (__int64 *)va);
  std::_Construct_in_place<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> * &>(
    a1[1] + 16,
    (__int64 *)va);
  *(_BYTE *)(a1[1] + 24) = 0;
  *(_BYTE *)(a1[1] + 25) = 0;
  return a1;
}
