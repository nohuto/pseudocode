/*
 * XREFs of ??$BindImpl@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAV12@AEBKAEB_JHJV12@V12@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@0AEBKAEB_J$$QEAH$$QEAJ$$QEAV34@5$$QEA_K4AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@77@Z @ 0x1802FC2B4
 * Callers:
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@4@2AEBK1$$QEAH$$QEAJ$$QEAV54@6$$QEA_K5000@Z @ 0x1802FC4D0 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_st.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800599F0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ??$BindImpl@AEBKAEB_JHJV?$basic_string_view@DU?$char_traits@D@std@@@std@@V12@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBKAEB_J$$QEAH$$QEAJ$$QEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@4$$QEA_K3AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@66@Z @ 0x1802FC3A0 (--$BindImpl@AEBKAEB_JHJV-$basic_string_view@DU-$char_traits@D@std@@@std@@V12@_KJAEBV-$basic_stri.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string_view &,std::string_view &,unsigned long const &,__int64 const &,int,long,std::string_view,std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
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
        __int64 a12)
{
  __int64 v13; // rdx

  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64)this);
  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64)this);
  return Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned long const &,__int64 const &,int,long,std::string_view,std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
           this,
           v13,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12);
}
