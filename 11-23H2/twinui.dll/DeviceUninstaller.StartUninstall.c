/*
 * XREFs of ?StartUninstall@DeviceUninstaller@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___
 *     WPP_SF_d
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeviceUninstaller::StartUninstall(DeviceUninstaller *this)
{
  int ObjectQueryFromId; // eax
  int AgileReference; // ebx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  IUnknown *v11; // rsi
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+58h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+B8h] [rbp+40h] BYREF
  IUnknown *pUnk; // [rsp+C0h] [rbp+48h] BYREF
  DeviceUninstaller *v22; // [rsp+C8h] [rbp+50h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control[2].Logger,
      0xBu,
      (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((const wchar_t **)this + 11));
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v17 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ObjectQueryFromId = CoCreateInstance(
                        &GUID_e4785230_0e43_47dc_826a_07dbc3aa63d8,
                        0LL,
                        1u,
                        &GUID_46147e3d_0380_450d_b48e_cca7f77d1c69,
                        &ppv);
  AgileReference = ObjectQueryFromId;
  if ( ObjectQueryFromId >= 0 )
  {
    ObjectQueryFromId = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *((_QWORD *)this + 11));
    AgileReference = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
        || WPP_GLOBAL_Control[2].Level < 2u )
      {
        goto LABEL_35;
      }
      v5 = 13;
      goto LABEL_20;
    }
    LODWORD(v15) = 0;
    ObjectQueryFromId = DevCreateObjectQueryFromId(
                          2LL,
                          *((_QWORD *)this + 11),
                          1LL,
                          0LL,
                          0LL,
                          v15,
                          0LL,
                          (__int64)DeviceUninstaller::UninstallDevQueryCallbackProc,
                          (__int64)this,
                          (__int64)this + 120);
    AgileReference = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
        || WPP_GLOBAL_Control[2].Level < 2u )
      {
        goto LABEL_35;
      }
      v5 = 14;
      goto LABEL_20;
    }
    pUnk = 0LL;
    v22 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
    v18[0] = (__int64)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v18);
    v18[1] = (__int64)this;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&pUnk,
                       &v19);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
    AgileReference = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___(
                       v8,
                       v7,
                       (__int64)v6,
                       (volatile signed __int32 *)v18);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v18);
    if ( AgileReference >= 0 )
    {
      v11 = pUnk;
      v19 = 0LL;
      AgileReference = 0;
      if ( pUnk )
      {
        v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v19,
                            v18);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12);
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           v11,
                           (IAgileReference **)v12);
      }
      v13 = v19;
      v19 = 0LL;
      v16 = *((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = v13;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v19);
      if ( AgileReference < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
          && WPP_GLOBAL_Control[2].Level >= 2u )
        {
          v10 = 16;
          goto LABEL_33;
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 2u )
      {
        v10 = 15;
LABEL_33:
        WPP_SF_d(v9[2].Logger, v10, (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids, AgileReference);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_35;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
    || WPP_GLOBAL_Control[2].Level < 2u )
  {
    goto LABEL_35;
  }
  v5 = 12;
LABEL_20:
  WPP_SF_d(v4[2].Logger, v5, (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids, ObjectQueryFromId);
LABEL_35:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
LABEL_36:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
  if ( AgileReference < 0 )
  {
    (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)AgileReference;
}
