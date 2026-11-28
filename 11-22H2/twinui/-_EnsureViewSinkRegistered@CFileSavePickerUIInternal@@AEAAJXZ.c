/*
 * XREFs of ?_EnsureViewSinkRegistered@CFileSavePickerUIInternal@@AEAAJXZ @ 0x180316714
 * Callers:
 *     ?add_LocationReset@CFileSavePickerUIInternal@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180316840 (-add_LocationReset@CFileSavePickerUIInternal@@UEAAJPEAU-$ITypedEventHandler@PEAVFileSavePickerUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030E138 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

__int64 __fastcall CFileSavePickerUIInternal::_EnsureViewSinkRegistered(CFileSavePickerUIInternal *this)
{
  _BYTE *v2; // rsi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 160;
  if ( *((_BYTE *)this + 160) )
  {
    return 0;
  }
  else
  {
    v5 = 0LL;
    v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
           (CFileSavePickerUIInternal *)((char *)this + 80),
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v5 + 48LL))(
             v5,
             ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
      if ( v3 >= 0 )
        *v2 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return (unsigned int)v3;
}
