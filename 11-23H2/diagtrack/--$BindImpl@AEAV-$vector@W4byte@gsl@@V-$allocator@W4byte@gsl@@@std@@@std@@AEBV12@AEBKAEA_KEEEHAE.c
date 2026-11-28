/*
 * XREFs of ??$BindImpl@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEEEHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV34@AEBKAEA_K$$QEAE44$$QEAHAEA_J@Z @ 0x1801371D0
 * Callers:
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEEEHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE55$$QEAHAEA_J@Z @ 0x1801370C8 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vector.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18010B18C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4by.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,unsigned char,unsigned char,int,__int64 &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64 *)this, 4LL, a3);
  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64 *)this, 5LL, a4);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
}
