/*
 * XREFs of ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800BD274
 * Callers:
 *     ?Invoke@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800BB6E0 (-Invoke@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800BD0DC (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800BE190 (-SetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z @ 0x1800BBF74 (-Notify@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800BEBAC (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        unsigned int a2,
        char a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  *(&qword_1803F6368 + 1) = a2;
  v4 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
         this,
         (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)off_1803F6410);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorColor", *(&qword_1803F6368 + 1));
    if ( a3 )
    {
      v9 = 1;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v7, &v9);
    }
    v9 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v7, &v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x159,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
