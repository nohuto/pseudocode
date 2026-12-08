/*
 * XREFs of ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AEAPEAUIItem@@@Z
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ??$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragEnter(
        IUnknown **this,
        IUnknown *punk,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  signed int v9; // eax
  const char *v10; // r9
  __int64 result; // rax
  IUnknown **v12; // rsi
  IUnknown **v13; // rdi
  _QWORD v14[4]; // [rsp+40h] [rbp-98h] BYREF
  struct _POINTL v15; // [rsp+60h] [rbp-78h] BYREF
  void *v16; // [rsp+68h] [rbp-70h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, struct _POINTL *); // [rsp+70h] [rbp-68h] BYREF
  struct _POINTL v18; // [rsp+78h] [rbp-60h] BYREF
  int v19; // [rsp+80h] [rbp-58h] BYREF
  struct _POINTL v20; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v19 = a3;
    v20 = a4;
    v17 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v17) >= 0 )
    {
      if ( v17 )
      {
        v18 = 0LL;
        v9 = (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>, &v18);
        if ( v9 < 0 )
        {
          winrt::throw_hresult(v9);
        }
        v15 = v18;
      }
      else
      {
        v15 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"FETabItem", 9);
      if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
             (__int64 *)&v15,
             v14) )
      {
        *a5 = 0;
        if ( v15 )
        {
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v15);
        }
        winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v17);
        return 0LL;
      }
      if ( v15 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v15);
      }
    }
    v12 = this - 65;
    if ( *((_BYTE *)this + 1376) )
    {
      *a5 = 0;
      winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v17);
      result = 0LL;
    }
    else
    {
      IUnknown_Set(this, punk);
      *((_DWORD *)this + 8) = 0;
      *((_DWORD *)this + 15) = a3;
      CDVDropTarget::ReleaseCurrentDropTarget((CDVDropTarget *)this);
      *((_DWORD *)this + 6) = 0;
      v13 = this + 1;
      SafeRelease<IItem>((__int64 *)v13);
      *((_DWORD *)v13 + 2) = -1;
      if ( v12[158]
        && v12[88]
        && CDefView::_GetDragHelper((CDefView *)v12, &GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88, &v16) >= 0 )
      {
        v18 = a4;
        v15 = 0LL;
        ((void (__fastcall *)(IUnknown *, GUID *, struct _POINTL *))v12[158]->lpVtbl[16].AddRef)(
          v12[158],
          &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
          &v15);
        (*(void (__fastcall **)(void *, IUnknown *, struct _POINTL, IUnknown *, struct _POINTL *, _DWORD))(*(_QWORD *)v16 + 64LL))(
          v16,
          v12[88],
          v15,
          punk,
          &v18,
          0);
        SafeRelease<IScrollingWindow>((__int64 *)&v15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v15.x = 0;
      DefViewTelemetry::DVDropTargetDragEnter<unsigned long &,int,unsigned long &,long &,long &,IItem * &>(
        (int *)a5,
        (int *)&v15,
        &v19,
        &v20,
        &v20.y,
        (__int64 *)v13);
      winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v17);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F73,
                           (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                           v10);
  }
  return result;
}
