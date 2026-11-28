/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x1800271C0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18004B010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitor::PerformDelayedInitialization(CImmersiveMonitor *this)
{
  CGITRegistrationList *v1; // rbx
  int CallbackArray; // esi
  unsigned int i; // r14d
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int v6; // r9d
  unsigned __int64 *v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+38h] BYREF
  struct IObjectArray *v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v12 = 0LL;
  v1 = (CImmersiveMonitor *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  CallbackArray = CGITRegistrationList::GetCallbackArray(v1, &v12);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v12->lpVtbl->GetCount)(v12, &v11);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v11 )
        break;
      v13 = 0LL;
      v4 = v12;
      GetAt = v12->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v4,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v13) >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v10,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          (const unsigned __int16 *)0x40D,
          v6,
          (struct CCriticalFailureHandler *)&v9,
          v8,
          (unsigned __int64 *)i);
        CallbackArray = v10;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  return (unsigned int)CallbackArray;
}
