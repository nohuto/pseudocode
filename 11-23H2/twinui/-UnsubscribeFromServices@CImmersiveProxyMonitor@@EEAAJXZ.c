/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1800894A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::UnsubscribeFromServices(RTL_SRWLOCK *this)
{
  int i; // esi
  struct IObjectArray *v3; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  int v6; // [rsp+60h] [rbp+30h] BYREF
  struct IObjectArray *v7; // [rsp+68h] [rbp+38h] BYREF
  __int64 v8; // [rsp+70h] [rbp+40h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v7);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 12, &v7) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, int *))v7->lpVtbl->GetCount)(v7, &v6) >= 0 )
  {
    for ( i = v6; i; --i )
    {
      v8 = 0LL;
      v3 = v7;
      GetAt = v7->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v3,
             (unsigned int)(i - 1),
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v8) >= 0 )
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v8 + 48LL))(
          v8,
          (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v7);
  return 0LL;
}
