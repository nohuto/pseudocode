/*
 * XREFs of ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180099B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056208 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateInstanceAsSystem @ 0x18025FC64 (CoCreateInstanceAsSystem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::SetValue(
        SystemSettings::DataModel::CCursorThicknessSetting *this,
        PVOID pvParam)
{
  unsigned int v2; // edi
  unsigned int Error; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = (unsigned int)pvParam;
  Error = 0;
  if ( !SystemParametersInfoW(0x2007u, 0, (PVOID)(unsigned int)pvParam, 3u) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_9;
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = CoCreateInstanceAsSystem(v6, v5, &v13);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 1744LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      v8,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, int))(*(_QWORD *)v13 + 48LL))(
         v13,
         L"Accessibility",
         L"CaretWidth",
         v2,
         1);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 1751LL;
    goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_9:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v10);
  return Error;
}
