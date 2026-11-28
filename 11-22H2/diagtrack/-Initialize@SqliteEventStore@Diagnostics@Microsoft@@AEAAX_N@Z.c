/*
 * XREFs of ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134000
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801321B0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18030564C (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180134150 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x1801349CC (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134D18 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??$?4U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801351B8 (--$-4U-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqlConnect.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18023ACA4 (--R-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnosti.c)
 *     ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x180305AC0 (--R-$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@M.c)
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1803063FC (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::Initialize(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::SqlConnection *v3; // r9
  Microsoft::Diagnostics::SqlConnection **v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SqliteTable *v11; // [rsp+80h] [rbp+20h] BYREF
  char v12; // [rsp+88h] [rbp+28h]
  __int16 v13; // [rsp+89h] [rbp+29h]
  char v14; // [rsp+8Bh] [rbp+2Bh]

  v13 = 0;
  v14 = 0;
  v12 = a2;
  v11 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x48uLL);
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 14, &v10);
  v11 = (Microsoft::Diagnostics::SqliteTable *)Microsoft::Diagnostics::SqlConnection::SqlConnection(v3);
  v4 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 96);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=<std::default_delete<Microsoft::Diagnostics::SqlConnection>,0>(
    (char *)this + 96,
    &v11);
  if ( v11 )
    std::default_delete<Microsoft::Diagnostics::SqlConnection>::operator()(v5, v11);
  v11 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x80uLL);
  v6 = Microsoft::Diagnostics::SqliteTable::SqliteTable(
         v11,
         *((_DWORD *)this + 37),
         *((_DWORD *)this + 38),
         *((_DWORD *)this + 39),
         (__int64)this + 160);
  v7 = (__int64 *)((char *)this + 104);
  if ( (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104) == &v11 )
  {
    if ( !v6 )
      goto LABEL_9;
    v8 = v6;
    goto LABEL_8;
  }
  v8 = *v7;
  *v7 = v6;
  if ( v8 )
LABEL_8:
    std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()(v7, v8);
LABEL_9:
  v9 = *(_OWORD *)&off_180375508;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v9) )
    Microsoft::Diagnostics::SqlConnection::SetLockingModeExclusive(*v4);
  Microsoft::Diagnostics::SqlConnection::SetWalMode(*v4, 0x100000u, 0x100u);
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize(this);
}
