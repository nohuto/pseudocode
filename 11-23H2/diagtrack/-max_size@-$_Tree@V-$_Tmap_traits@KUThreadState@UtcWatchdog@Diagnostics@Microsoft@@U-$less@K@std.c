/*
 * XREFs of ?max_size@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEBA_KXZ @ 0x1801DA4D8
 * Callers:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1801D8BA4 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$le.c)
 * Callees:
 *     ?max@?$numeric_limits@_J@std@@SA_JXZ @ 0x1800F4E1C (-max@-$numeric_limits@_J@std@@SA_JXZ.c)
 *     ??$min@_K@std@@YAAEB_KAEB_K0@Z @ 0x1800F4F50 (--$min@_K@std@@YAAEB_KAEB_K0@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::max_size(
        __int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v3[1] = a1;
  v2 = 0x666666666666666LL;
  v3[0] = std::numeric_limits<__int64>::max();
  return *std::min<unsigned __int64>(v3, &v2);
}
