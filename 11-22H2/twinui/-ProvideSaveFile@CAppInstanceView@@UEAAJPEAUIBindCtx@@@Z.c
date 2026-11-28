/*
 * XREFs of ?ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x180301980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x180304870 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::ProvideSaveFile(CAppInstanceView *this, struct IBindCtx *a2, __int64 a3)
{
  HRESULT DelegateAppItem; // ebx
  struct IShellItem *v6; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  struct IShellItem *v8; // rcx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *ppvItem[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_ProvideSaveFile_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppvItem);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  DelegateAppItem = IUnknown_QueryService(
                      *((IUnknown **)this - 6),
                      &IID_IFilePickerInternal,
                      &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      &ppvOut);
  if ( DelegateAppItem >= 0 )
  {
    v6 = 0LL;
    ppvItem[0] = 0LL;
    if ( a2 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 36), 0LL);
      DelegateAppItem = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)this - 10, StringRawBuffer, a2, ppvItem);
      if ( DelegateAppItem < 0 )
        goto LABEL_8;
      v6 = ppvItem[0];
    }
    *((_BYTE *)this + 169) = 1;
    DelegateAppItem = (*(__int64 (__fastcall **)(void *, struct IShellItem *, struct IBindCtx *))(*(_QWORD *)ppvOut
                                                                                                + 32LL))(
                        ppvOut,
                        v6,
                        a2);
LABEL_8:
    v8 = ppvItem[0];
    if ( ppvItem[0] )
    {
      ppvItem[0] = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)DelegateAppItem;
}
