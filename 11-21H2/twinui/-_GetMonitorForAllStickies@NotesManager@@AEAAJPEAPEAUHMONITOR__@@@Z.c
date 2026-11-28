/*
 * XREFs of ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802E48F4
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E6A24 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4F60 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetMonitorForAllStickies(NotesManager *this, HMONITOR *a2)
{
  HMONITOR v4; // rsi
  RTL_SRWLOCK *v5; // rbx
  const char *v6; // r9
  __int64 v7; // rbx
  unsigned int v8; // edi
  HMONITOR v9; // rax
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  POINT pt; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 352);
  pt = (POINT)((char *)this + 352);
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v11, (__int64 *)this + 46);
    if ( v5 )
      ReleaseSRWLockShared(v5);
  }
  catch ( ... )
  {
    pt.x = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x16E4,
             (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v6);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v11);
    return (unsigned int)pt.x;
  }
  v7 = (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 4;
  v8 = 1;
  if ( (int)v7 > 1 )
  {
    do
    {
      v15 = 0LL;
      pt = 0LL;
      if ( !(unsigned int)NotesManager::_GetViewSizeAndPosition(v11 + 16LL * v8, &v15, &pt) )
      {
        v9 = MonitorFromPoint(pt, 2u);
        if ( v8 > 1 && v4 != v9 )
          goto LABEL_11;
        v4 = v9;
      }
      ++v8;
    }
    while ( (int)v8 < (int)v7 );
  }
  *a2 = v4;
LABEL_11:
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v11);
  return 0LL;
}
