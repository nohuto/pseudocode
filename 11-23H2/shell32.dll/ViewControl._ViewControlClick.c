/*
 * XREFs of ?_ViewControlClick@ViewControl@@AEAAJXZ
 * Callers:
 *     ?_DoAction@ViewControl@@AEAAXH@Z
 * Callees:
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ViewControl::_ViewControlClick(IUnknown **this)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v1 >= 0 )
  {
    ViewControlClick((struct IUnknown *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
