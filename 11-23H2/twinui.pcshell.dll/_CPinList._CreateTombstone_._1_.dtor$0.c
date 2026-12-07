/*
 * XREFs of _CPinList::_CreateTombstone_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@QEAA@XZ
 */

LPVOID *__fastcall CPinList::_CreateTombstone_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>((LPVOID **)(a2 + 104));
}
