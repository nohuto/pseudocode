/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180346298
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803461E8 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180345E90 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x180346410 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerInvoker::_CreatePickerController(
        CPickerInvoker *this,
        HWND a2,
        struct IPickerController **a3)
{
  RTL_SRWLOCK *v6; // rbx
  HRESULT AgileReference; // edi
  GUID *v8; // rdx
  __int64 v9; // rax
  int PickerController; // eax
  __int64 v11; // rcx
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  char *v14; // [rsp+60h] [rbp+18h]

  *a3 = 0LL;
  v6 = (RTL_SRWLOCK *)((char *)this + 56);
  v14 = (char *)this + 56;
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  if ( *((_BYTE *)this + 64) )
  {
    AgileReference = -2147023673;
  }
  else
  {
    pUnk = 0LL;
    v8 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
      v8 = &CLSID_PickerControllerLocalServer;
    v9 = *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 - *(_QWORD *)&v8->Data1;
    if ( *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 == *(_QWORD *)&v8->Data1 )
      v9 = *(_QWORD *)CLSID_PickerControllerLocalServer.Data4 - *(_QWORD *)v8->Data4;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      PickerController = FindAndCreatePickerController(a2, (LPVOID *)&pUnk);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      PickerController = CoCreateInstance(
                           &CLSID_PickerControllerLocalServer,
                           0LL,
                           4u,
                           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                           (LPVOID *)&pUnk);
    }
    AgileReference = PickerController;
    if ( PickerController >= 0 )
    {
      v11 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         pUnk,
                         (IAgileReference **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( AgileReference >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a3);
  return (unsigned int)AgileReference;
}
