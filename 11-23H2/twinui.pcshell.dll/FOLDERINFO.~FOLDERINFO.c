/*
 * XREFs of ??1FOLDERINFO@@QEAA@XZ
 * Callers:
 *     _StartupAppMonitor::StartupAppMonitor_::_1_::dtor$11
 * Callees:
 *     ??_Gfolder_change_reader_state@details@wil@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall FOLDERINFO::~FOLDERINFO(FOLDERINFO *this)
{
  wil::details::folder_change_reader_state *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (wil::details::folder_change_reader_state *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    wil::details::folder_change_reader_state::`scalar deleting destructor'(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  std::wstring::_Tidy_deallocate((__int64)this + 32);
}
