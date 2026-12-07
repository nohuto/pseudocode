/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ
 * Callees:
 *     DPA_Create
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
