/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1805A89C0
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1805A8784 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1805A88B0 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 */

__int64 __fastcall CControlPanelItemListBase::EnsureLoaded(CControlPanelItemListBase *this)
{
  unsigned int v1; // ebx
  HDPA v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    v3 = DPA_Create(12);
    *((_QWORD *)this + 2) = v3;
    LOBYTE(v1) = v3 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
