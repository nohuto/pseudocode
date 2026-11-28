/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180027000
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18004B010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x1800272E8 (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(unsigned __int64 this)
{
  int CallbackArray; // esi
  char *v3; // r15
  unsigned int i; // r14d
  struct IObjectArray *v5; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int v7; // r9d
  struct IObjectArray *v8; // rbx
  HRESULT (__stdcall *v9)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned __int64 *v11; // [rsp+28h] [rbp-30h]
  unsigned __int64 *v12; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+40h] BYREF
  struct IObjectArray *v17; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+50h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(this + 96), &v17);
  if ( CallbackArray >= 0 )
  {
    v3 = (char *)(this - 72);
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      (CNonLockingImmersiveMonitor *)v13,
      (struct IImmersiveMonitorInternal *)(this & ((unsigned __int128)-(__int128)(this - 72) >> 64)));
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v16);
    v15 = CallbackArray;
    for ( i = 0; v15 >= 0; CallbackArray = v15 )
    {
      if ( i >= v16 )
        break;
      v12 = 0LL;
      v5 = v17;
      GetAt = v17->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, unsigned __int64 **))GetAt)(
             v5,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v12) >= 0 )
      {
        CallbackArray = (*(__int64 (__fastcall **)(unsigned __int64 *, _BYTE *))(*v12 + 32))(v12, v13);
        v15 = CallbackArray;
      }
      v18 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v8 = v17;
        v9 = v17->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v9)(
               v8,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v18) >= 0 )
          v15 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 24LL))(v18, v3);
      }
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v15,
        L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        (const unsigned __int16 *)0x3F8,
        v7,
        0LL,
        v11,
        v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      ++i;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  return (unsigned int)CallbackArray;
}
