/*
 * XREFs of ?GetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180098AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800303B0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::GetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct IInspectable **a2)
{
  int UInt32; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNotificationDurationSetting *, const WCHAR *, SystemSettings::DataModel::CNotificationDurationSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 54), a2);
  v5 = UInt32;
  if ( UInt32 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x642,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)UInt32);
  return v5;
}
