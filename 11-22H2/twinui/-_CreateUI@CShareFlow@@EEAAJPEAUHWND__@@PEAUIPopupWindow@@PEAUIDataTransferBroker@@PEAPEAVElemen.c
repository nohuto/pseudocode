/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803913D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18011AB30 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x18037DE6C (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x18037F0E8 (WPP_SF_dqq.c)
 */

__int64 __fastcall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  int v10; // ebx
  int Element; // eax
  __int64 v12; // rax
  __int64 (__fastcall *v13)(CShareFlow *, __int64 *); // rdi
  __int64 *v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = KeyboardNavigationBehaviorFactory::Register();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      Element = CDUIResourceManager::CreateElement(
                  (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                  L"SharingUI",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&a5);
      v10 = Element;
      if ( Element < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&Share_LoadDUIFailure_Info,
            (unsigned int)Element);
      }
      else
      {
        v12 = *(_QWORD *)this;
        v16 = 0LL;
        v13 = *(__int64 (__fastcall **)(CShareFlow *, __int64 *))(v12 + 56);
        v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v16,
                            &v17);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v14);
        v10 = v13(this, v14);
        if ( v10 >= 0 )
        {
          (*((void (__fastcall **)(struct DirectUI::Element **, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, __int64))*a5
           + 45))(
            a5,
            a2,
            *((unsigned int *)this + 4),
            a3,
            a4,
            v16);
          DirectUI::Element::SetVisible((DirectUI::Element *)a5, 1);
          *v5 = (struct DirectUI::Element *)a5;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      &WPP_bbcf0dd7faf234cddcabaf460b634f6c_Traceguids,
      v10,
      a2,
      a3);
  }
  return (unsigned int)v10;
}
