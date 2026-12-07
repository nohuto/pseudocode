/*
 * XREFs of _CDuckingManager::CDuckingManager_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAA@XZ
 */

void __fastcall CDuckingManager::CDuckingManager_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CLockedList<CDuckingNotification,1,0>::~CLockedList<CDuckingNotification,1,0>(*(_QWORD *)(a2 + 48) + 72LL);
}
