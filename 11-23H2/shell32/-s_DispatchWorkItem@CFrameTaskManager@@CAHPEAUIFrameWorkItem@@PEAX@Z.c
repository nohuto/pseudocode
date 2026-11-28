/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180053120
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::s_DispatchWorkItem(void *p, _QWORD *pData)
{
  (*(void (__fastcall **)(void *))(*(_QWORD *)p + 48LL))(p);
  TrackOperation(pData[2], L"DUIWorkItem", 0LL, 1LL);
  return 1LL;
}
