/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ @ 0x18000BE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitor::UnsubscribeFromServices(CImmersiveMonitor *this)
{
  int CallbackArray; // r14d
  int i; // esi
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  int v7; // [rsp+60h] [rbp+30h] BYREF
  struct IObjectArray *v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CImmersiveMonitor *)((char *)this + 96), &v8);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v8->lpVtbl->GetCount)(v8, &v7);
    if ( CallbackArray >= 0 )
    {
      for ( i = v7; i; --i )
      {
        v9 = 0LL;
        v4 = v8;
        GetAt = v8->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
               v4,
               (unsigned int)(i - 1),
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v9) >= 0 )
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 48LL))(
            v9,
            ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveMonitor *)72));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
  return (unsigned int)CallbackArray;
}
