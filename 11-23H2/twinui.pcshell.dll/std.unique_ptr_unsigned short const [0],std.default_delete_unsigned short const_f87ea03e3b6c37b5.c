/*
 * XREFs of ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ
 * Callers:
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$0
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$4
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$5
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$6
 *     _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$0
 *     _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$2
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$2
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$2
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$2
 *     _IsGameManager::ScanKGLForFSECompat_::_1_::dtor$2
 *     _Util::InProcPropertyStore::TryGetValue_::_1_::dtor$1
 * Callees:
 *     ??_V@YAXPEAX@Z
 */

void __fastcall std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete[](v1);
  }
}
