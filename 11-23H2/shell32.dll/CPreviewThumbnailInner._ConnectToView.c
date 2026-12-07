/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewThumbnailInner::_ConnectToView(CPreviewThumbnailInner *this, int a2)
{
  __int64 *v3; // rbx
  HRESULT v4; // esi
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    ppvOut = 0LL;
    v4 = IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v4 >= 0 )
    {
      punkTarget = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v4 >= 0 )
      {
        v4 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)this + 79,
               0LL);
        if ( v4 >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 40, punkTarget);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punkTarget);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  else
  {
    v3 = (__int64 *)((char *)this + 320);
    v4 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 40),
           (DWORD *)this + 79,
           0LL);
    SafeRelease<IDispatch>(v3);
    *v3 = 0LL;
  }
  return (unsigned int)v4;
}
