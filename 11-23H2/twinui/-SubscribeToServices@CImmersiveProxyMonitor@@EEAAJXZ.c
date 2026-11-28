/*
 * XREFs of ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180057B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::SubscribeToServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  unsigned int i; // r14d
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  struct IObjectArray *v6; // rbx
  HRESULT (__stdcall *v7)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int v9; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v10; // [rsp+78h] [rbp+48h] BYREF
  __int64 v11; // [rsp+80h] [rbp+50h] BYREF
  __int64 v12; // [rsp+88h] [rbp+58h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v10);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v10->lpVtbl->GetCount)(v10, &v9);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v9 )
        break;
      v12 = 0LL;
      v4 = v10;
      GetAt = v10->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v4,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v12) >= 0 )
        CallbackArray = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v12 + 32LL))(
                          v12,
                          (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72));
      v11 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v6 = v10;
        v7 = v10->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v7)(
               v6,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v11) >= 0 )
          CallbackArray = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v11 + 24LL))(v11, this - 9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
  return (unsigned int)CallbackArray;
}
