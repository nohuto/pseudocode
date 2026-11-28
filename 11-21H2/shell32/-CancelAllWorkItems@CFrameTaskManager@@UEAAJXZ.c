/*
 * XREFs of ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18001CF90
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18001CDD4 (--1CFrameTaskManager@@EEAA@XZ.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
