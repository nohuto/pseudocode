/*
 * XREFs of ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800A9030
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800B0A24 (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800573E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B7B0 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CDefView::OnPaintDone(CDefView *this)
{
  unsigned int ItemCount; // eax
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 117), 0LL);
    McTemplateU0q_EtwEventWriteTransfer(v4, &Shell32_DefView_ListViewDone_Info, ItemCount);
  }
  CDefView::_FireEvent((CDefView *)((char *)this - 328), 211, 0LL);
  return 0LL;
}
