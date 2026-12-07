/*
 * XREFs of ?ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::ProvideSaveFile(CAppInstanceView *this, struct IBindCtx *a2, __int64 a3)
{
  HRESULT DelegateAppItem; // ebx
  ULONGLONG Ptr; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  ULONGLONG v8; // rcx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvItem; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_ProvideSaveFile_Info,
      a3,
      1u,
      &ppvItem);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  DelegateAppItem = IUnknown_QueryService(
                      *((IUnknown **)this - 6),
                      &IID_IFilePickerInternal,
                      &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      &ppvOut);
  if ( DelegateAppItem >= 0 )
  {
    Ptr = 0LL;
    ppvItem.Ptr = 0LL;
    if ( a2 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 36), 0LL);
      DelegateAppItem = CAppInstanceView::_CreateDelegateAppItem(
                          (IUnknown *)this - 10,
                          StringRawBuffer,
                          a2,
                          (struct IShellItem **)&ppvItem);
      if ( DelegateAppItem < 0 )
      {
        goto LABEL_8;
      }
      Ptr = ppvItem.Ptr;
    }
    *((_BYTE *)this + 169) = 1;
    DelegateAppItem = (*(__int64 (__fastcall **)(void *, ULONGLONG, struct IBindCtx *))(*(_QWORD *)ppvOut + 32LL))(
                        ppvOut,
                        Ptr,
                        a2);
LABEL_8:
    v8 = ppvItem.Ptr;
    if ( ppvItem.Ptr )
    {
      ppvItem.Ptr = 0LL;
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)DelegateAppItem;
}
