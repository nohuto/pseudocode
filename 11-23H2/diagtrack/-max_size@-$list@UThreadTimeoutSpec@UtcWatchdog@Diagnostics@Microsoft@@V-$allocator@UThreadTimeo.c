/*
 * XREFs of ?max_size@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEBA_KXZ @ 0x1801DA52C
 * Callers:
 *     ??$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801D28C0 (--$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$list@UThreadTimeoutSpec@Utc.c)
 * Callees:
 *     ?max@?$numeric_limits@_J@std@@SA_JXZ @ 0x1800F4E1C (-max@-$numeric_limits@_J@std@@SA_JXZ.c)
 *     ??$min@_K@std@@YAAEB_KAEB_K0@Z @ 0x1800F4F50 (--$min@_K@std@@YAAEB_KAEB_K0@Z.c)
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::max_size(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v3[1] = a1;
  v2 = 0x33333333333333LL;
  v3[0] = std::numeric_limits<__int64>::max();
  return *std::min<unsigned __int64>(v3, &v2);
}
