/*
 * XREFs of ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18057E26C
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18057CCC0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1805806E0 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006C524 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumLock::SetState(__int64 a1, int a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 1 )
  {
    *(_DWORD *)(a1 + 24) = a2;
    if ( a2 == 1 )
      CEventResult::SignalDone(*(CEventResult **)(a1 + 32), 0);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
}
