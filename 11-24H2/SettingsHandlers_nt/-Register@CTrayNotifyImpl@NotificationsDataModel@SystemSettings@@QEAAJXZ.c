/*
 * XREFs of ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18011091C
 * Callers:
 *     ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z @ 0x1801102B0 (-OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@.c)
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x180110410 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)this + 2);
  if ( *((_QWORD *)this + 4)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4),
        Instance = CoCreateInstance(
                     &CLSID_TrayNotify,
                     0LL,
                     4u,
                     &GUID_d133ce13_3537_48ba_93a7_afcd5d2053b4,
                     (LPVOID *)this + 4),
        v3 = Instance,
        Instance >= 0) )
  {
    if ( *((_DWORD *)this + 6)
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, SystemSettings::NotificationsDataModel::CTrayNotifyImpl *))(**((_QWORD **)this + 4) + 24LL))(
                       *((_QWORD *)this + 4),
                       this),
          v3 = Instance,
          Instance >= 0) )
    {
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 197LL;
  }
  else
  {
    v4 = 192LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)Instance);
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
  return v3;
}
