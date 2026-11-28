/*
 * XREFs of ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x1800B67A0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_UpdateCollectionPriority(IUnknown **this)
{
  int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( this[157] )
  {
    if ( IUnknown_QueryService(
           this[70],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
    {
      LOBYTE(v1) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    ((void (__fastcall *)(IUnknown *, _QWORD))this[157]->lpVtbl[4].AddRef)(this[157], (unsigned int)(v1 + 1));
  }
}
