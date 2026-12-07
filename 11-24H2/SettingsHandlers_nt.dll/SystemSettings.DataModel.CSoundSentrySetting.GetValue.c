/*
 * XREFs of ?GetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::GetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  int ResourceStringValue; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, const WCHAR *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 280LL))(
    this,
    L"Value",
    this);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)(&off_180310300)[2 * *((int *)this + 54)],
                          a2,
                          v4);
  v6 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2036LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v6;
}
