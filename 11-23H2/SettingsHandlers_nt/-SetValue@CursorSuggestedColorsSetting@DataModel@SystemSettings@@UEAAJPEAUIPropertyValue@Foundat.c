/*
 * XREFs of ?SetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18006E110
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x18006DBCC (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::SetValue(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v7; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
         a2,
         &v9);
  if ( v4 < 0 )
  {
    v5 = 1331LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v9 >= 7 )
  {
    v7 = *((_DWORD *)this + 61);
  }
  else
  {
    v3 = (SystemSettings::DataModel::CMouseCursorHelper *)dword_1802DDB40;
    v7 = dword_1802DDB40[v9];
  }
  *((_DWORD *)this + 60) = v7;
  v4 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v3, v7, 0);
  if ( v4 < 0 )
  {
    v5 = 1342LL;
    goto LABEL_3;
  }
  return 0LL;
}
