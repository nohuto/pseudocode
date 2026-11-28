/*
 * XREFs of ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801019CC
 * Callers:
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x180101670 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x180101780 (-ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x180199F40 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801A12D8 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x180199848 (-OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowTimeout(CAutoPlayHandlerChooser *this, int a2, int a3)
{
  UINT_PTR v3; // rbx
  HWND v5; // rax
  HWND v6; // rax

  v3 = a3;
  if ( a2 )
  {
    if ( a3 == 1 )
      *((_DWORD *)this + 80) = 3000;
    CAutoPlayHandlerChooser::OnTimer(this, a3);
    v5 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
    SetTimer(v5, v3, 0x1F4u, 0LL);
  }
  else
  {
    v6 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
    KillTimer(v6, v3);
  }
}
