/*
 * XREFs of ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB8E8
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB850 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800DB980 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_ReloadItems(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( (a2 & 0x10) != 0 )
  {
    if ( (a2 & 0x80u) == 0 )
      CDefView::SaveViewState((CDefView *)a1);
    v4 = *(_QWORD *)(a1 + 1352);
    *(_DWORD *)(a1 + 864) |= 0x4000000u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 296LL))(v4);
    v5 = *(_QWORD *)(a1 + 1264);
    *(_DWORD *)(a1 + 864) &= ~0x4000000u;
    *(_DWORD *)(a1 + 1096) = 1;
    if ( v5 && *(_QWORD *)(a1 + 1120) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
  }
  return CDefView::_CreateNewCollection(a1, a2, 0, 0);
}
