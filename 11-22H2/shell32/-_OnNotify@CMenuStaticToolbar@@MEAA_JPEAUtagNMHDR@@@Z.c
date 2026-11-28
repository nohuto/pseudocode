/*
 * XREFs of ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180046C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180046D30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180684EC4 (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180685260 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z @ 0x180685508 (-_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1806856E4 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x1806859AC (-_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 */

LRESULT __fastcall CMenuStaticToolbar::_OnNotify(CMenuStaticToolbar *this, LPARAM lParam)
{
  int v2; // r8d
  __int64 v3; // rdi
  DWORD MessagePos; // eax
  unsigned __int64 v9; // rdx
  CMenuStaticToolbar::CMenuStaticData *v10; // rcx

  v2 = *(_DWORD *)(lParam + 16);
  v3 = 0LL;
  if ( (unsigned int)(v2 + 950) > 0x32 )
  {
    switch ( v2 )
    {
      case -715:
        if ( (*((_DWORD *)this + 30) & 0x100) == 0 )
        {
          v10 = *(CMenuStaticToolbar::CMenuStaticData **)(lParam + 48);
          if ( v10 )
            CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v10, lParam);
        }
        return v3;
      case -728:
        return CMenuStaticToolbar::_OnAccelerator(this, (struct tagNMCHAR *)lParam);
      case -717:
      case -716:
        CMenuStaticToolbar::_OnGetDispInfo(this, (struct tagNMHDR *)lParam, v2);
        return v3;
      case -714:
        return v3;
      case -712:
        *(_DWORD *)(lParam + 48) = CMenuStaticToolbar::QueryInterface(
                                     this,
                                     *(const struct _GUID **)(lParam + 32),
                                     (void **)(lParam + 40));
        return 1LL;
      case -19:
        SHSetWindowBits(*(_QWORD *)(lParam + 24), 4294967280LL, 1LL, 1LL);
        SendMessageW(*(HWND *)(lParam + 24), 0x403u, 2uLL, 0x7FFFLL);
        return v3;
    }
    if ( v2 != -5 )
      return CMenuToolbarBase::_OnNotify(this, (struct tagNMHDR *)lParam);
    MessagePos = GetMessagePos();
    return CMenuStaticToolbar::_OnContextMenu(this, v9, MessagePos);
  }
  return SendMessageW(*((HWND *)this + 2), 0x4Eu, 0LL, lParam);
}
