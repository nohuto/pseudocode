/*
 * XREFs of ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z
 * Callers:
 *     ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        unsigned int a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // r14
  const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme near *const *v4; // rdi
  int v5; // ebp
  unsigned __int64 i; // rsi
  SystemSettings::DataModel::CMouseCursorHelper *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  const char *v11; // r9
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = qword_180384120;
  qword_180384120 = a2;
  v3 = L"Regular";
  if ( a2 != 1 )
  {
    v3 = L"Custom";
  }
  v4 = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  v5 = 0;
  for ( i = 0LL; i < 0x138; i += 24LL )
  {
    if ( CompareStringOrdinal(*((LPCWCH *)v4 + 1), -1, *(LPCWCH *)(qword_180384118 + 8), -1, 1) == 2
      && CompareStringOrdinal(*(LPCWCH *)v4, -1, v3, -1, 1) == 2 )
    {
      v8 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
             v7,
             (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v4);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          191LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v5);
      break;
    }
    ++v5;
    v4 += 3;
  }
  if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * qword_180384120 - 32) >> 1) + 32), 1u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC9,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v11);
  }
  if ( (int)SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorSize", qword_180384120) < 0 )
  {
    qword_180384120 = v2;
    if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * v2 - 32) >> 1) + 32), 1u) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xCD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v12);
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180384128 + 208LL))(qword_180384128);
  return 0LL;
}
