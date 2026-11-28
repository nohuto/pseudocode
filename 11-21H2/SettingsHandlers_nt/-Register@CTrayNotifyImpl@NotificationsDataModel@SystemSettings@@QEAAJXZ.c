/*
 * XREFs of ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B2BE8
 * Callers:
 *     ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z @ 0x1800B21C0 (-OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@.c)
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800B23D0 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v4; // esi
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( this[4].Ptr
    || (Instance = CoCreateInstance(
                     &CLSID_TrayNotify,
                     0LL,
                     4u,
                     &GUID_d133ce13_3537_48ba_93a7_afcd5d2053b4,
                     &this[4].Ptr),
        v4 = Instance,
        Instance >= 0) )
  {
    if ( LODWORD(this[3].Ptr)
      || (v6 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[4].Ptr + 24LL))(this[4].Ptr, this),
          v7 = v6,
          v6 >= 0) )
    {
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v6);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)Instance);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v4;
  }
}
