/*
 * XREFs of ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18036BD28
 * Callers:
 *     ?PassThroughDragOver@CDefView@@UEAAJPEAUIItem@@KU_POINTL@@PEAK@Z @ 0x180373B50 (-PassThroughDragOver@CDefView@@UEAAJPEAUIItem@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x18024663C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18036A320 (-Contains@-$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@Dat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PassThroughDropTarget::DragOver(PassThroughDropTarget *this, int a2, struct _POINTL a3, char *a4)
{
  signed int v8; // eax
  __int64 result; // rax
  int v10; // esi
  unsigned int v11; // esi
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v17; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-48h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    if ( !*(_QWORD *)this
      || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            *(_QWORD *)this,
            0LL) )
    {
      *(_DWORD *)a4 = 0;
      return 0LL;
    }
    v19 = 0LL;
    if ( *(_QWORD *)this
      && (***(int (__fastcall ****)(_QWORD, GUID *, _QWORD))this)(
           *(_QWORD *)this,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v19) >= 0 )
    {
      if ( v19 )
      {
        v17 = 0LL;
        v8 = (**v19)(v19, &winrt::impl::guid_v<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>, &v17);
        if ( v8 < 0 )
          winrt::throw_hresult(v8);
        v15 = v17;
      }
      else
      {
        v15 = 0LL;
      }
      winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"FETabItem", 9);
      if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
             &v15,
             v16) )
      {
        *(_DWORD *)a4 = 0;
        if ( v15 )
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
        winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v19);
        return 0LL;
      }
      if ( v15 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
    }
    v10 = a2 | 1;
    if ( (a2 & 0x13) != 0 )
      v10 = a2;
    v11 = *((_DWORD *)this + 3) | v10;
    if ( *((_DWORD *)this + 2) == v11 && *((_BYTE *)this + 21) )
    {
      v12 = *((_DWORD *)this + 4);
      v18 = v12;
    }
    else
    {
      v18 = *(_DWORD *)a4;
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
        *((_QWORD *)this + 5),
        v11,
        &v18,
        1LL);
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 4) + 32LL))(
              *((_QWORD *)this + 4),
              v11,
              a3,
              &v18);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3296,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v13);
        winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v19);
        return v14;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
        *((_QWORD *)this + 5),
        v11,
        &v18,
        2LL);
      *((_BYTE *)this + 21) = 1;
      v12 = v18;
    }
    *((_DWORD *)this + 2) = v11;
    *((_DWORD *)this + 4) = v12;
    *(_DWORD *)a4 = v12;
    winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x32A6,
                           (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                           a4);
  }
  return result;
}
