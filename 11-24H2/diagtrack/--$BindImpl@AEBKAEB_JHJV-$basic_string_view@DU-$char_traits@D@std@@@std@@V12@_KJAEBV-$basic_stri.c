/*
 * XREFs of ??$BindImpl@AEBKAEB_JHJV?$basic_string_view@DU?$char_traits@D@std@@@std@@V12@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBKAEB_J$$QEAH$$QEAJ$$QEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@4$$QEA_K3AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@66@Z @ 0x1802FC3A0
 * Callers:
 *     ??$BindImpl@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAV12@AEBKAEB_JHJV12@V12@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@0AEBKAEB_J$$QEAH$$QEAJ$$QEAV34@5$$QEA_K4AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@77@Z @ 0x1802FC2B4 (--$BindImpl@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEAV12@AEBKAEB_JHJV12@V12@_KJAE.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800599F0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned long const &,__int64 const &,int,long,std::string_view,std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64)this);
  return Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
           this,
           a10,
           a11,
           a12,
           a13);
}
