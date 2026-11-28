/*
 * XREFs of ?_OnKeyDown@CCalendarControl@@AEAA_JI_J@Z @ 0x1801F6A20
 * Callers:
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1801F7260 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall CCalendarControl::_OnKeyDown(HWND *this, unsigned int a2, LPARAM a3)
{
  LRESULT v5; // rbp
  HWND v6; // rcx
  HWND v7; // rcx
  HWND v8; // rsi
  unsigned int v9; // edi
  void (__fastcall *v10)(HWND, _QWORD); // rbx

  v5 = DefSubclassProc(this[15], 0x100u, a2, a3);
  switch ( a2 )
  {
    case 9u:
      v8 = this[10];
      v9 = 0;
      if ( v8 && *((_DWORD *)this + 92) )
      {
        v10 = *(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v8 + 48LL);
        LOBYTE(v9) = GetKeyState(16) >= 0;
        v10(v8, v9);
      }
      break;
    case 0xDu:
      v7 = this[10];
      if ( v7 && *((_DWORD *)this + 92) )
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
      break;
    case 0x1Bu:
      v6 = this[10];
      if ( v6 )
      {
        if ( *((_DWORD *)this + 92) )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)v6 + 32LL))(v6);
      }
      break;
  }
  return v5;
}
