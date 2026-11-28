/*
 * XREFs of ?PowerSuspendResumeNotificationCallback@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@CAKPEAXK0@Z @ 0x1801D4AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180113460 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::PowerSuspendResumeNotificationCallback(
        _QWORD *a1,
        __int64 a2,
        void *a3)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( a1 && (int)Microsoft::WRL::WeakRef::As<IInspectable>(a1 + 31, &v6) >= 0 && v6 )
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*a1 + 192LL))(a1, a1);
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)v4 + 16LL))(v4, a2, a3);
  }
  return 0LL;
}
