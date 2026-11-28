/*
 * XREFs of ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018FEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018DDA0 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180191BAC (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::SetValue(
        SystemSettings::Taskbar::TaskbarLocation *this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this, (__int64)a2, a3);
  if ( v4 < 0 )
  {
    v5 = 947LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v9);
  if ( v4 < 0 )
  {
    v5 = 950LL;
    goto LABEL_3;
  }
  if ( v9 != -1 && v9 != 4 )
  {
    v4 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(v7, 2LL);
    if ( v4 < 0 )
    {
      v5 = 956LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
