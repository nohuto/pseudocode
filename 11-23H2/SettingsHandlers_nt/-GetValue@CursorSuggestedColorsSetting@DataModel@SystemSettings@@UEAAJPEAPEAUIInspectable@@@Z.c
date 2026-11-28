/*
 * XREFs of ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006D440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CCFC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x18006CF18 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::GetValue(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  int Int32; // ebx
  __int64 v6; // rdx
  int CursorCustomColor; // eax
  unsigned int *v9; // rcx
  unsigned int v10; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a2);
  if ( Int32 >= 0 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(v4);
    *((_DWORD *)this + 60) = CursorCustomColor;
    v9 = (unsigned int *)&unk_1802DDB40;
    v10 = 0;
    while ( (__int64)v9 < (__int64)&dword_1802DDB5C )
    {
      if ( *v9 == CursorCustomColor )
      {
        Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v10, a2);
        if ( Int32 < 0 )
        {
          v6 = 1317LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      ++v10;
      ++v9;
    }
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(7u, a2);
    if ( Int32 < 0 )
    {
      v6 = 1323LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    v6 = 1309LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)Int32);
    return (unsigned int)Int32;
  }
}
