/*
 * XREFs of ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnSaveFileNameChanged(CAppInstanceView *this, const unsigned __int16 *a2)
{
  HSTRING *v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = (HSTRING *)((char *)this + 304);
  if ( a2 )
  {
    v4 = Windows::Internal::String::_InitializeHelper(v3, a2);
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
  }
  else
  {
    Windows::Internal::String::Release(v3);
    v4 = 0;
  }
  if ( *((_QWORD *)this + 31) )
  {
    v6 = 0LL;
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
           (CAppInstanceView *)((char *)this + 248),
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return (unsigned int)v4;
}
