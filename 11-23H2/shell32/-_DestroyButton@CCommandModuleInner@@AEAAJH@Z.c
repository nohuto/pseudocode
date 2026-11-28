/*
 * XREFs of ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180451C40
 * Callers:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18006D410 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180451840 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x180452720 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180452D00 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800408C4 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     DPA_DeletePtr @ 0x1801E01C4 (DPA_DeletePtr.c)
 *     ??_GIdElement@@QEAAPEAXI@Z @ 0x18044FBC8 (--_GIdElement@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButton(HDPA *this, int a2)
{
  PVOID v2; // rax
  LPVOID *v3; // rdi
  DirectUI::Element *v4; // rbx
  IUnknown *UnknownFromElement; // rax

  v2 = DPA_DeletePtr(this[30], a2);
  v3 = (LPVOID *)v2;
  if ( v2 )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)v2 + 3);
    if ( v4 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(*((struct DirectUI::Element **)v2 + 3));
      if ( UnknownFromElement )
        IUnknown_SetSite(UnknownFromElement, 0LL);
      DirectUI::Element::Destroy(v4, 0);
    }
    IdElement::`scalar deleting destructor'(v3);
  }
  return 0LL;
}
