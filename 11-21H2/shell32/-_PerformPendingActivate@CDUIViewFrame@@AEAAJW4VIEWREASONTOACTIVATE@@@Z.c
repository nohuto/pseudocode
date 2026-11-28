/*
 * XREFs of ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800BE930
 * Callers:
 *     ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z @ 0x1800BE8E0 (-UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C0510 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x1800BEA88 (-_RedrawFrame@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800BEB08 (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_PerformPendingActivate(__int64 a1, unsigned int a2)
{
  int v2; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  HWND Focus; // rdi
  BOOL v8; // eax
  __int64 v9; // rcx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 200) )
  {
    v5 = *(_DWORD *)(a1 + 196);
    v6 = v5;
    Focus = GetFocus();
    v8 = IsChild(*(HWND *)(a1 + 88), Focus) && !IsChild(*(HWND *)(a1 + 136), Focus);
    if ( v5 == 2 && v8 || !*(_QWORD *)(a1 + 144) )
      v6 = 1;
    *(_DWORD *)(a1 + 200) = 0;
    v9 = *(_QWORD *)(a1 + 128);
    if ( v9 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, v6);
    else
      v2 = -2147467259;
    if ( *(_QWORD *)(a1 + 144) )
      SetWindowPos(*(HWND *)(a1 + 136), 0LL, 0, 0, 0, 0, 0x43u);
    if ( v5 == 2 && v2 >= 0 )
    {
      CDUIViewFrame::_FixUpKeyboardFocus(a1, a2);
      CDUIViewFrame::_RedrawFrame((CDUIViewFrame *)a1);
    }
  }
  return (unsigned int)v2;
}
