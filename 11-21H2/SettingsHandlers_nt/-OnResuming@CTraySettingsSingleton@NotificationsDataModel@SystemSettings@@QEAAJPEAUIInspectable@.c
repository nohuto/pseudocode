/*
 * XREFs of ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z @ 0x1800B21C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B2BE8 (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 177) )
    return 0LL;
  v3 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(*((SystemSettings::NotificationsDataModel::CTrayNotifyImpl **)this
                                                                         + 21));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
