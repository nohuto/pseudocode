/*
 * XREFs of ?s_FixDialogsForWindowEnumProc@DialogManager@@CAHPEAUHWND__@@_J@Z @ 0x180007A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::s_FixDialogsForWindowEnumProc(HWND a1, _QWORD *a2)
{
  HWND v5; // rsi

  if ( GetPropW(a1, L"Shell_Dialog_Window_Prop") )
  {
    v5 = (HWND)a2[1];
    if ( GetWindow(a1, 4u) == v5 )
    {
      (*(void (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)(*a2 + 104LL) + 24LL))(*a2 + 104LL, a1, v5);
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)(*a2 + 104LL) + 48LL))(*a2 + 104LL, a1);
    }
  }
  return 1LL;
}
