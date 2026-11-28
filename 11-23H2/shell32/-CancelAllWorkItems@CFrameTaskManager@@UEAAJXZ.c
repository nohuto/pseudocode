/*
 * XREFs of ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180035F20
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x180035E2C (--1CFrameTaskManager@@EEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::CancelAllWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ebx
  _QWORD *ItemPtr; // rsi

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    v3 = *v1;
    while ( --v3 >= 0 )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 5), v3);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             ItemPtr + 1,
             0LL,
             0LL) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 16LL))(*ItemPtr);
        DSA_DeleteItem(*((HDSA *)this + 5), v3);
        TrackOperation(*((_QWORD *)this + 2), L"DUIWorkItem", 0LL, 1LL);
      }
    }
  }
  return 0LL;
}
