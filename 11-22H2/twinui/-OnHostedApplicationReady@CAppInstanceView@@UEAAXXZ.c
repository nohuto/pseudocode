/*
 * XREFs of ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x180300F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F5E8C (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F778C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x1803023A0 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x180306E5C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CAppInstanceView::OnHostedApplicationReady(IUnknown **this, __int64 a2, __int64 a3)
{
  HRESULT v4; // edi
  int v5; // eax
  void *v6; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  int v9[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_HostedApplication_Ready,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  CAppInstanceView::_SetPickerLocationTitle(
    (CAppInstanceView *)(this - 15),
    (const struct Windows::Internal::String *)(this + 30),
    a3);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(this - 11),
         &IID_IApplicationInstanceViewTest,
         &GUID_e2ad0e73_3233_4421_b69c_df1bd1f9efc4,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *((unsigned int *)this + 33));
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( IUnknown_QueryService(*(this - 11), &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &v7) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 88LL))(v7);
    if ( this[25] )
    {
      *(_QWORD *)v9 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterInternal>>>(
                  (Microsoft::WRL::WeakRef *)(this + 25),
                  (__int64 *)v9) < 0
        || (*(int (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 48LL))(*(_QWORD *)v9) < 0 )
      {
        goto LABEL_12;
      }
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      v4 = IUnknown_QueryService(
             *(this - 11),
             &IID_IFilePickerInternal,
             &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
             &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 72LL))(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      if ( v4 < 0 )
      {
LABEL_12:
        v6 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v7,
                    (__int64 *)&v6) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 32LL))(v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
    }
  }
  v5 = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 2));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x51D,
      (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
