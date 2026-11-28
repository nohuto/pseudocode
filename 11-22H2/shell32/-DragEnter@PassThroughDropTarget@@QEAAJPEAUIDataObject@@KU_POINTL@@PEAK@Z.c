/*
 * XREFs of ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036B9D8
 * Callers:
 *     ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180373940 (-PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x18024663C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x1803682CC (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18036A320 (-Contains@-$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@Dat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PassThroughDropTarget::DragEnter(
        PassThroughDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  signed int v9; // eax
  unsigned int v11; // esi
  int v12; // ebx
  int v13; // ecx
  __int64 v14; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v15[4]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  int v17; // [rsp+60h] [rbp-48h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a2
    || !(*(unsigned int (__fastcall **)(_QWORD, struct IDataObject *, _QWORD))(**((_QWORD **)this + 5) + 32LL))(
          *((_QWORD *)this + 5),
          a2,
          0LL) )
  {
    *a5 = 0;
    return 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)this, (__int64)a2);
  v18 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IDataObject *, GUID *, _QWORD))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v18) >= 0 )
  {
    if ( v18 )
    {
      v16 = 0LL;
      v9 = (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>, &v16);
      if ( v9 < 0 )
        winrt::throw_hresult(v9);
      v14 = v16;
    }
    else
    {
      v14 = 0LL;
    }
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v15, L"FETabItem", 9);
    if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
           &v14,
           v15) )
    {
      *a5 = 0;
      if ( v14 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
      winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v18);
      return 0LL;
    }
    if ( v14 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
  }
  v11 = a3 | 1;
  if ( (a3 & 0x13) != 0 )
    v11 = a3;
  v17 = *a5;
  (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
    *((_QWORD *)this + 5),
    v11,
    &v17,
    1LL);
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, int *))(**((_QWORD **)this + 4) + 24LL))(
          *((_QWORD *)this + 4),
          *(_QWORD *)this,
          v11,
          a4,
          &v17);
  (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
    *((_QWORD *)this + 5),
    v11,
    &v17,
    2LL);
  *((_DWORD *)this + 2) = v11;
  *((_DWORD *)this + 3) = v11 & 0x13;
  v13 = v17;
  *((_DWORD *)this + 4) = v17;
  *a5 = v13;
  if ( v12 >= 0 )
  {
    *((_BYTE *)this + 20) = 1;
    winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v18);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x326C,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v12);
    winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v18);
    return (unsigned int)v12;
  }
}
