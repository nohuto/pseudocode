/*
 * XREFs of ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1803F2A1C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800CD2C4 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803F14D8 (-CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExp.c)
 *     ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x1803F1D24 (-_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegistryVerbsContextMenu::_StartGetStateTask(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        unsigned int a3,
        int a4)
{
  HRESULT v7; // edi
  struct IExplorerCommand *v8; // rdi
  const unsigned __int16 *ItemPtr; // rax
  const struct _GUID *v11; // [rsp+38h] [rbp-38h]
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  void *v13; // [rsp+58h] [rbp-18h] BYREF
  struct IShellItemArray *v14; // [rsp+60h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(
         *((IUnknown **)this + 10),
         (const GUID *const)&SID_VerbStateTaskCB,
         &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
         &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = CRegistryVerbsContextMenu::_EnsureTaskScheduler(this);
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      CRegistryVerbsContextMenu::_GetShellItemArray(this, &v14, 0);
      if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 17), a4) + 1) )
        v8 = 0LL;
      else
        v8 = (struct IExplorerCommand *)*((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 17), a4) + 18);
      v13 = 0LL;
      ItemPtr = (const unsigned __int16 *)DSA_GetItemPtr(*((HDSA *)this + 17), a4);
      v7 = CreateVerbStateTask(
             *((struct IUnknown **)this + 10),
             (struct IVerbStateTaskCallBack *)ppvOut,
             v14,
             v8,
             *((HKEY *)this + 16),
             ItemPtr + 8,
             a3,
             v11,
             &v13);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, CRegistryVerbsContextMenu *, int))(**((_QWORD **)this + 26)
                                                                                                 + 24LL))(
               *((_QWORD *)this + 26),
               v13,
               &CLSID_ShellFileDefExt,
               this,
               0x10000000);
        if ( v7 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v14);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
