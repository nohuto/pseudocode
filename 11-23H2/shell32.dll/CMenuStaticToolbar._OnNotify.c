/*
 * XREFs of ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z
 *     ?_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

LRESULT __fastcall CMenuStaticToolbar::_OnNotify(CMenuStaticToolbar *this, LPARAM lParam)
{
  int v2; // r8d
  __int64 v3; // rdi
  DWORD MessagePos; // eax
  __int64 v9; // rdx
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
          {
            CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v10);
          }
        }
        return v3;
      case -728:
        return CMenuStaticToolbar::_OnAccelerator(this, (struct tagNMCHAR *)lParam);
      case -717:
      case -716:
        CMenuStaticToolbar::_OnGetDispInfo(this, (struct tagNMHDR *)lParam);
        return v3;
      case -714:
        return v3;
      case -712:
        *(_DWORD *)(lParam + 48) = CMenuStaticToolbar::QueryInterface(
                                     this,
                                     *(struct _GUID **)(lParam + 32),
                                     (void **)(lParam + 40));
        return 1LL;
      case -19:
        SHSetWindowBits(*(_QWORD *)(lParam + 24), 4294967280LL, 1LL, 1LL);
        SendMessageW(*(HWND *)(lParam + 24), 0x403u, 2uLL, 0x7FFFLL);
        return v3;
    }
    if ( v2 != -5 )
    {
      return CMenuToolbarBase::_OnNotify(this, (struct tagNMHDR *)lParam);
    }
    MessagePos = GetMessagePos();
    return CMenuStaticToolbar::_OnContextMenu(this, v9, MessagePos);
  }
  return SendMessageW(*((HWND *)this + 2), 0x4Eu, 0LL, lParam);
}
