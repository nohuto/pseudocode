/*
 * XREFs of ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18013452C
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180133900 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802C46BC (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180134688 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x180134BA4 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134F5C (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??$?4U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180135444 (--$-4U-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqlConnect.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18022ED24 (--R-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnosti.c)
 *     ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x1802C4B2C (--R-$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@M.c)
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802C578C (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::Initialize(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::SqliteTable *v3; // rax
  _QWORD *v4; // rdx
  Microsoft::Diagnostics::SqlConnection **v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  unsigned __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SqliteTable *v11; // [rsp+70h] [rbp+20h] BYREF
  char v12; // [rsp+78h] [rbp+28h]
  __int16 v13; // [rsp+79h] [rbp+29h]
  char v14; // [rsp+7Bh] [rbp+2Bh]

  v13 = 0;
  v14 = 0;
  v12 = a2;
  v3 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x48uLL);
  v11 = v3;
  v4 = (_QWORD *)((char *)this + 112);
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v10 = __PAIR128__(*((_QWORD *)this + 16), (unsigned __int64)v4);
  v11 = (Microsoft::Diagnostics::SqliteTable *)Microsoft::Diagnostics::SqlConnection::SqlConnection(v3);
  v5 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 96);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=<std::default_delete<Microsoft::Diagnostics::SqlConnection>,0>(
    (char *)this + 96,
    &v11);
  if ( v11 )
    std::default_delete<Microsoft::Diagnostics::SqlConnection>::operator()(v6, v11);
  v11 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x80uLL);
  v7 = Microsoft::Diagnostics::SqliteTable::SqliteTable(
         v11,
         *((_DWORD *)this + 37),
         *((_DWORD *)this + 38),
         *((_DWORD *)this + 39),
         (__int64)this + 160);
  v8 = (__int64 *)((char *)this + 104);
  if ( (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104) == &v11 )
  {
    if ( !v7 )
      goto LABEL_11;
    v9 = v7;
    goto LABEL_10;
  }
  v9 = *v8;
  *v8 = v7;
  if ( v9 )
LABEL_10:
    std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()(v8, v9);
LABEL_11:
  v10 = *(_OWORD *)&off_180336020;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)&v10) )
    Microsoft::Diagnostics::SqlConnection::SetLockingModeExclusive(*v5);
  Microsoft::Diagnostics::SqlConnection::SetWalMode(*v5, 0x100000u, 0x100u);
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize((Microsoft::Diagnostics::SqlConnection **)this);
}
