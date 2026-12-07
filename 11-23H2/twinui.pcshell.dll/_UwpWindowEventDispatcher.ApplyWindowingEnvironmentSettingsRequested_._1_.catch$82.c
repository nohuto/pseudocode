/*
 * XREFs of _UwpWindowEventDispatcher::ApplyWindowingEnvironmentSettingsRequested_::_1_::catch$82
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UwpWindowEventDispatcher::ApplyWindowingEnvironmentSettingsRequested_::_1_::catch_82(
        wil *a1,
        __int64 a2)
{
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, _QWORD); // rbx
  unsigned int v5; // eax

  v3 = *(_QWORD *)(a2 + 256);
  v4 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL);
  v5 = wil::ResultFromCaughtException(a1);
  v4(v3, v5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 136) + 56LL))(*(_QWORD *)(a2 + 136), 0LL);
  return 0LL;
}
