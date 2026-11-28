/*
 * XREFs of ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180435270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18038AD00 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180434C5C (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall DevicesUI::InitializeUI(
        DevicesUI *this,
        HWND a2,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  struct IUnknown *v6; // r15
  _QWORD *v7; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  __int64 *v14; // rbx
  int v15; // ebx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, struct IUnknown **); // rbx
  _QWORD *v18; // rsi
  __int64 v19; // rsi
  __int64 (__fastcall *v20)(__int64, __int64, GUID *, char *); // rdi

  v6 = a6;
  v7 = (_QWORD *)((char *)this + 696);
  QueryInterface = a6->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 87);
  ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))QueryInterface)(
    v6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v7);
  v12 = *v7;
  v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v7 + 32LL);
  v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)this + 704,
                      &a6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v14);
  v15 = v13(v12, v14);
  if ( v15 >= 0 )
  {
    v16 = *v7;
    a6 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v16 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
    v15 = v17(v16, &a6);
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v7 + 40LL))(*v7, (char *)this + 456);
      if ( v15 >= 0 )
      {
        v18 = (_QWORD *)((char *)this + 720);
        v15 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&a6,
                (__int64 *)this + 90);
        if ( v15 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v18 + 40LL))(*v18, (char *)this + 460);
          if ( *((_DWORD *)this + 114) != 8
            || (v19 = *v18,
                v20 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, char *))(*(_QWORD *)v19 + 24LL),
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 93),
                v15 = v20(v19, 8LL, &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1, (char *)this + 744),
                v15 >= 0) )
          {
            v15 = FlowUIBase::InitializeUI(this, a2, a3, a4, a5, v6);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)v15;
}
