/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFrameTaskManager::s_DispatchWorkItem(void *p, IUnknown **pData)
{
  (*(void (__fastcall **)(void *))(*(_QWORD *)p + 48LL))(p);
  TrackOperation(pData[2], (__int64)L"DUIWorkItem", 0, 1u);
  return 1LL;
}
