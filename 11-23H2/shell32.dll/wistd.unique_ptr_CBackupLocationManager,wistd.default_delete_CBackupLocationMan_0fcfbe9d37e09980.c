/*
 * XREFs of ??1?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     _CPinList::_CreateTombstone_::_1_::dtor$0
 *     _CPinnedList::InternalModify_::_1_::dtor$6
 *     _CPinnedList::PinShellLink_::_1_::dtor$1
 * Callees:
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 */

LPVOID *__fastcall wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>(
        LPVOID **a1)
{
  LPVOID *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CBackupLocationManager::`scalar deleting destructor'(result);
  }
  return result;
}
