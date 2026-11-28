/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x18037E130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18011A4B0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x18037B9EC (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x18037BB8C (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CA.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x18037BC24 (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUI.c)
 *     WPP_SF_dqq @ 0x18037EB78 (WPP_SF_dqq.c)
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r13
  __int64 v6; // rax
  int v10; // r10d
  const unsigned __int16 *v11; // rsi
  int v12; // r10d
  int v13; // r10d
  int v14; // ebx
  __int64 *v15; // rbx
  int DevicesView; // eax
  __int64 *v17; // rbx
  struct DirectUI::Element **v18; // rdi
  __int64 *v19; // rbx
  __int64 (__fastcall *v20)(struct DirectUI::Element **, GUID *, __int64 *); // rsi
  struct DirectUI::Element *v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+40h] BYREF
  struct IDataTransferBroker *v26; // [rsp+B8h] [rbp+58h]

  v26 = a4;
  v5 = a5;
  v6 = 0LL;
  v25 = 0LL;
  *a5 = 0LL;
  v10 = *((_DWORD *)this + 12);
  if ( !v10 || v10 == 255 )
  {
    v11 = L"DeviceHierarchy";
  }
  else
  {
    v11 = L"DevicesUI";
    v12 = v10 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 && v13 != 6 )
      {
        v14 = -2147418113;
        goto LABEL_23;
      }
      v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v25,
                          &a5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15);
      DevicesView = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(v15);
    }
    else
    {
      v17 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v25,
                          &a5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v17);
      DevicesView = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(v17);
    }
    v14 = DevicesView;
    if ( DevicesView < 0 )
      goto LABEL_23;
    v6 = v25;
  }
  a5 = 0LL;
  v23 = v6;
  v22 = (CDevicesFlow *)((char *)this - 32);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v14 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
          &a5,
          &v22,
          &v23,
          (unsigned int *)this + 12);
  if ( v14 >= 0 )
  {
    v18 = a5;
    v14 = (*(__int64 (__fastcall **)(struct IPopupWindow *, unsigned __int64))(*(_QWORD *)a3 + 320LL))(
            a3,
            (unsigned __int64)(a5 + 2) & -(__int64)(a5 != 0LL));
    if ( v14 >= 0 )
    {
      v14 = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
              v11,
              0LL,
              0LL,
              0LL,
              &v22);
      if ( v14 >= 0 )
      {
        v23 = 0LL;
        v19 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v23,
                            &v24);
        v20 = *(__int64 (__fastcall **)(struct DirectUI::Element **, GUID *, __int64 *))*v18;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
        v14 = v20(v18, &GUID_00000000_0000_0000_c000_000000000046, v19);
        if ( v14 >= 0 )
        {
          (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, __int64))(*(_QWORD *)v22 + 360LL))(
            v22,
            a2,
            *((unsigned int *)this + 4),
            a3,
            v26,
            v23);
          DirectUI::Element::SetVisible(v22, 1);
          *v5 = v22;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
      }
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_dqq(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        11LL,
        &WPP_a707f3632dfe3a7c36a176f097ed4503_Traceguids,
        (unsigned int)v14,
        a2,
        a3);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
LABEL_23:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  return (unsigned int)v14;
}
