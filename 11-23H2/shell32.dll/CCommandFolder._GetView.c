/*
 * XREFs of ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_GetView(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v10 = 0LL;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &v10) < 0 )
  {
    v6 = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v10 + 120LL))(v10, &ppvOut);
  }
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppvOut)(
           ppvOut,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           a4);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return v7;
}
