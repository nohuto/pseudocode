/*
 * XREFs of ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 * Callers:
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ??4?$ComPtr@UIDataTransferBroker@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDataTransferBroker@@@Z
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___
 *     DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___
 */

__int64 __fastcall FlowUIBase::InitializeUI(
        FlowUIBase *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _QWORD *v6; // r14
  HWND Ancestor; // rax
  int (__fastcall *v12)(struct IPopupWindow *, GUID *, __int64 *); // rbx
  HANDLE EventW; // rax
  __int64 v14; // r8
  char *v15; // rdx
  HANDLE v16; // rbx
  __int64 v17; // rcx
  HRESULT Instance; // edi
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  __int64 Descendent; // rax
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // r8
  struct DirectUI::Value *v24; // r9
  IUnknownVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v27; // r14
  __int64 (__fastcall *v28)(__int64, char *, char *); // rdi
  int v29; // eax
  struct IDuiBehavior *v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  FlowUIBase *v34; // [rsp+48h] [rbp-38h] BYREF
  __int128 v35; // [rsp+50h] [rbp-30h] BYREF
  __int64 v36; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v37[16]; // [rsp+68h] [rbp-18h] BYREF

  v6 = (_QWORD *)((char *)this + 216);
  Microsoft::WRL::ComPtr<IDataTransferBroker>::operator=((__int64 *)this + 27, (__int64)a5);
  if ( *v6 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 160LL))(*v6, (char *)this + 392);
  }
  *((_QWORD *)this + 30) = hWnd;
  Ancestor = GetAncestor(hWnd, 2u);
  *((_QWORD *)this + 31) = Ancestor;
  if ( !Ancestor )
  {
    *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  }
  *((_DWORD *)this + 64) = a3;
  v31 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
  v31 = (struct IDuiBehavior *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  v33 = 0LL;
  *((_OWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v12 = **(int (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
  if ( v12(a4, &GUID_00000114_0000_0000_c000_000000000046, &v33) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 24LL))(v33, &v36) >= 0 )
  {
    *(_QWORD *)&v35 = v36;
    CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
      (char *)this + 408,
      hWnd,
      &v35);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v15 = (char *)*((_QWORD *)this + 42);
  v16 = EventW;
  *((_QWORD *)this + 42) = 0LL;
  v17 = (__int64)(v15 - 1);
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v15);
  }
  *((_QWORD *)this + 42) = v16;
  *(_QWORD *)&v35 = hWnd;
  *((_QWORD *)&v35 + 1) = v16;
  Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___(v17, 3u, v14, &v35);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 40);
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)this + 40);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 40) + 48LL))(
                 *((_QWORD *)this + 40),
                 1LL,
                 4294967294LL);
    if ( Instance >= 0 )
    {
      v19 = StrToID((__int64)L"eProgressLauncher");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent((__int64)this, v19);
      v20 = StrToID((__int64)L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v20);
      v31 = 0LL;
      *(_QWORD *)&v35 = 0LL;
      *((_QWORD *)this + 48) = Descendent;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      if ( BehaviorEngineHelper::CreateBehavior((void **)&v35, v22, v23, v24, &v31) >= 0 )
      {
        (*(void (__fastcall **)(FlowUIBase *, struct IDuiBehavior *))(*(_QWORD *)this + 176LL))(this, v31);
      }
      v34 = this;
      if ( (int)DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___((__int64)this + 344, &v34) >= 0 )
      {
        *((float *)this + 90) = (*(float (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 408LL))(this);
        DirectUI::SimpleTimer::DelayedStart((FlowUIBase *)((char *)this + 344), *((float *)this + 90));
      }
      lpVtbl = a6->lpVtbl;
      v32 = 0LL;
      QueryInterface = lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             a6,
             &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
             &v32) >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, FlowUIBase **, _BYTE *))(*(_QWORD *)v32 + 32LL))(v32, &v34, v37);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v34 == 1 )
          {
            (*(void (__fastcall **)(FlowUIBase *, __int64, _BYTE *))(*(_QWORD *)this + 384LL))(this, 1LL, v37);
          }
          else
          {
            v27 = *v6;
            if ( !v27
              || (v28 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v27 + 24LL),
                  CoTaskMemFree(*((LPVOID *)this + 33)),
                  Instance = v28(v27, (char *)this + 328, (char *)this + 264),
                  Instance >= 0) )
            {
              v29 = (*(__int64 (__fastcall **)(FlowUIBase *, struct IUnknown *))(*(_QWORD *)this + 400LL))(this, a6);
              Instance = v29;
              if ( *((_DWORD *)this + 74) && v29 >= 0 )
              {
                FlowUIBase::_InitializeRunningShares(this);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v35);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
  return (unsigned int)Instance;
}
