/*
 * XREFs of ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1805017CC
 * Callers:
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180039C30 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804FD1F0 (-Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::_TogglePinned(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 88) )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v2 + 128))(
             a1 + 24,
             *(_QWORD *)(a1 + 96),
             0LL,
             a2);
  else
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v2 + 128))(
             a1 + 24,
             0LL,
             *(_QWORD *)(a1 + 96),
             a2);
}
