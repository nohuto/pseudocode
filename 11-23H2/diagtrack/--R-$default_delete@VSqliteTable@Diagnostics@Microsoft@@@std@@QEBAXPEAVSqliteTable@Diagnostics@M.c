/*
 * XREFs of ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x180303A60
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180131A80 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801338D0 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801661A0 (--1-$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U-$default_delete@VSqliteTable@Diagnostics@M.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303970 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::SqliteTable *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(a2);
    operator delete(a2);
  }
}
