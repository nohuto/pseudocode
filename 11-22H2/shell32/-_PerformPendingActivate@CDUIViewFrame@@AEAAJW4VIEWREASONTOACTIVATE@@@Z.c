/*
 * XREFs of ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180008570
 * Callers:
 *     ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z @ 0x180008520 (-UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18003B6D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x180008418 (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x1800086B8 (-_RedrawFrame@CDUIViewFrame@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_PerformPendingActivate(__int64 a1, int a2)
{
  int v2; // esi
  unsigned int v5; // ebp
  unsigned int v6; // esi
  HWND Focus; // rdi
  BOOL v8; // eax
  _QWORD *v9; // rdi
  __int64 v10; // rcx

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 208) )
    return (unsigned int)v2;
  v5 = *(_DWORD *)(a1 + 204);
  v6 = v5;
  Focus = GetFocus();
  v8 = IsChild(*(HWND *)(a1 + 96), Focus) && !IsChild(*(HWND *)(a1 + 144), Focus);
  if ( v5 == 2 && v8 )
  {
    v9 = (_QWORD *)(a1 + 152);
    goto LABEL_18;
  }
  v9 = (_QWORD *)(a1 + 152);
  if ( !*(_QWORD *)(a1 + 152) )
LABEL_18:
    v6 = 1;
  *(_DWORD *)(a1 + 208) = 0;
  v10 = *(_QWORD *)(a1 + 136);
  if ( v10 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, v6);
  else
    v2 = -2147467259;
  if ( *v9 )
    SetWindowPos(*(HWND *)(a1 + 144), 0LL, 0, 0, 0, 0, 0x43u);
  if ( v5 == 2 && v2 >= 0 )
  {
    CDUIViewFrame::_FixUpKeyboardFocus((struct DirectUI::Element **)a1, a2);
    CDUIViewFrame::_RedrawFrame((CDUIViewFrame *)a1);
  }
  return (unsigned int)v2;
}
