/*
 * XREFs of wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C6018
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802CE4E0 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802CEA80 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802E5994 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802E5C44 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802E6FAC (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rbx
  wil *v2; // rcx
  __int64 result; // rax

  v1 = *a1 + 44;
  AcquireSRWLockShared(v1);
  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=();
    if ( v1 )
      ReleaseSRWLockShared(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
