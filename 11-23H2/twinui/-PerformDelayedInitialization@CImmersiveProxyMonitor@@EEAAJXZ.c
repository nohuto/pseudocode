/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180081B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180077F8C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::PerformDelayedInitialization(CImmersiveProxyMonitor *this)
{
  RTL_SRWLOCK *v1; // rbx
  int CallbackArray; // esi
  unsigned int i; // r14d
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v6; // r9
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v10; // [rsp+78h] [rbp+38h] BYREF
  struct IObjectArray *v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  v11 = 0LL;
  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  CallbackArray = CGITRegistrationList::GetCallbackArray(v1, &v11);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v11->lpVtbl->GetCount)(v11, &v10);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v10 )
        break;
      v12 = 0LL;
      v4 = v11;
      GetAt = v11->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v4,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v12) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
        v8 = i;
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v9,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          (const unsigned __int16 *)0x6F6,
          v6,
          (struct CCriticalFailureHandler *)&v8);
        CallbackArray = v9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  return (unsigned int)CallbackArray;
}
