/*
 * XREFs of ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036B6C4
 * Callers:
 *     ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801B12E0 (-DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800E0D98 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z @ 0x1801A6AA2 (--$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3160 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x18024663C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AEAPEAUIItem@@@Z @ 0x180364174 (--$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AE.c)
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18036A320 (-Contains@-$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@Dat.c)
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
  __int64 *v13; // rdi
  _QWORD v14[4]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v15; // [rsp+60h] [rbp-78h] BYREF
  void *v16; // [rsp+68h] [rbp-70h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-68h] BYREF
  __int64 v18; // [rsp+78h] [rbp-60h] BYREF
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
          winrt::throw_hresult(v9);
        v15 = v18;
      }
      else
      {
        v15 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"FETabItem", 9);
      if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
             &v15,
             v14) )
      {
        *a5 = 0;
        if ( v15 )
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
        winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v17);
        return 0LL;
      }
      if ( v15 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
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
      v13 = (__int64 *)(this + 1);
      SafeRelease<IItem>(v13);
      *((_DWORD *)v13 + 2) = -1;
      if ( v12[158]
        && v12[88]
        && CDefView::_GetDragHelper((CDefView *)v12, &GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88, &v16) >= 0 )
      {
        v18 = (__int64)a4;
        v15 = 0LL;
        ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v12[158]->lpVtbl[16].AddRef)(
          v12[158],
          &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
          &v15);
        (*(void (__fastcall **)(void *, IUnknown *, __int64, IUnknown *, __int64 *, _DWORD))(*(_QWORD *)v16 + 64LL))(
          v16,
          v12[88],
          v15,
          punk,
          &v18,
          0);
        SafeRelease<IScrollingWindow>(&v15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      LODWORD(v15) = 0;
      DefViewTelemetry::DVDropTargetDragEnter<unsigned long &,int,unsigned long &,long &,long &,IItem * &>(
        (int *)a5,
        (int *)&v15,
        &v19,
        (int *)&v20,
        &v20.y,
        v13);
      winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v17);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F81,
                           (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                           v10);
  }
  return result;
}
