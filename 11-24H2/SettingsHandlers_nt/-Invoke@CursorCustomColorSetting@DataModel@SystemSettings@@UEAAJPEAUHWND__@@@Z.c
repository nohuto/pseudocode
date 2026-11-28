/*
 * XREFs of ?Invoke@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800BB6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x1800BA324 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800BD274 (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorCustomColorSetting::Invoke(
        SystemSettings::DataModel::CursorCustomColorSetting *this,
        HWND a2)
{
  int CursorCustomColor; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  unsigned int v5; // edx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor((SystemSettings::DataModel::CMouseCursorHelper *)&off_1803F6270);
  v5 = *((_DWORD *)this + 63);
  if ( CursorCustomColor == v5 )
    return 0LL;
  v6 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v4, v5, 1);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
