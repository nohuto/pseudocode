/*
 * XREFs of ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

LONG_PTR __fastcall CMenuStaticToolbar::_DefWindowProc(
        CMenuStaticToolbar *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5)
{
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(HWND, _QWORD, WPARAM, __int64); // rax

  if ( a3 == 61 )
  {
    return CMenuToolbarBase::_DefWindowProcMB((CMenuStaticToolbar *)((char *)this - 272), a2, 61, a4, a5);
  }
  v8 = 0LL;
  if ( a3 == 275 && CMenuToolbarBase::_OnTimer((CMenuStaticToolbar *)((char *)this - 272), a4) )
  {
    return 1LL;
  }
  v9 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, __int64))qword_180824BD8;
  if ( qword_180824BD8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824BD8, (const CHAR *)0x19D);
    v9 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, __int64))qword_180824BD8;
  }
  if ( v9 )
  {
    return v9(a2, a3, a4, a5);
  }
  return v8;
}
