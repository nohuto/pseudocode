/*
 * XREFs of ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z
 *     ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::CPerWindowNotificationQueue(
        CPerWindowNotificationQueue *this,
        CallerIdentity *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  unsigned __int16 **v5; // r8
  int v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::FtmBase::FtmBase(this);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((CPerWindowNotificationQueue *)((char *)this + 32));
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_DWORD *)this + 11) = 1;
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  *(_QWORD *)this = &CPerWindowNotificationQueue::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_QWORD *)this + 4) = &CPerWindowNotificationQueue::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = a2;
  *((_BYTE *)this + 96) = 0;
  *((_BYTE *)this + 104) = 1;
  *((_DWORD *)this + 27) = 5000;
  if ( (unsigned int)GetWindowBand((__int64)a2, (__int64)&v7) && (v7 == 8 || v7 == 9 || (unsigned int)(v7 - 10) <= 1) )
  {
    *((_BYTE *)this + 104) = 1;
    if ( (int)CallerIdentity::GetPackageFullNameFromWindow(a2, (PWSTR *)&pv, v5) >= 0 )
    {
      if ( (int)GetPackageActivationSettings((LPCWSTR)pv, (enum PACKAGEACTIVATIONSETTINGS *)&v8) >= 0 && (v8 & 2) != 0 )
      {
        *((_DWORD *)this + 27) = -1;
      }
      CoTaskMemFree(pv);
    }
  }
  else
  {
    *((_BYTE *)this + 104) = 0;
  }
  return this;
}
