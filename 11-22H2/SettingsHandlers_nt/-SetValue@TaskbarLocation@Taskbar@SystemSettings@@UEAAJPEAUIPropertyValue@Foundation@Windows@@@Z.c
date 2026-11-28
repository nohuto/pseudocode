/*
 * XREFs of ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801BAAE8 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801BE18C (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::SetValue(
        SystemSettings::Taskbar::TaskbarLocation *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this);
  if ( v3 < 0 )
  {
    v4 = 892LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v8);
  if ( v3 < 0 )
  {
    v4 = 895LL;
    goto LABEL_3;
  }
  if ( v8 != -1 && v8 != 4 )
  {
    v3 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(v6, 2LL);
    if ( v3 < 0 )
    {
      v4 = 901LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
