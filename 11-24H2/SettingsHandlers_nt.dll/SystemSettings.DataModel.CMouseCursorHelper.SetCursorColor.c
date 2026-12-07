/*
 * XREFs of ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z
 * Callers:
 *     ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ
 *     ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const unsigned __int16 *a2)
{
  const WCHAR *v3; // rbp
  unsigned int CursorCustomColor; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v5; // rcx
  int v6; // r9d
  int v7; // esi
  const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme near *const *v8; // rbx
  unsigned __int64 i; // rdi
  SystemSettings::DataModel::CMouseCursorHelper *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel::CMouseCursorHelper *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = this;
  v3 = L"Regular";
  if ( qword_1803F6368 != 1 )
  {
    v3 = L"Custom";
  }
  if ( CompareStringOrdinal(L"Custom", -1, a2, -1, 1) == 2 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor((SystemSettings::DataModel::CMouseCursorHelper *)&off_1803F6270);
    SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v5, CursorCustomColor, 0);
    v6 = 6;
LABEL_14:
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v6);
  }
  else
  {
    v7 = 0;
    v8 = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
    for ( i = 0LL; i < 0x138; i += 24LL )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v8, -1, v3, -1, 1) == 2
        && CompareStringOrdinal(*((LPCWCH *)v8 + 1), -1, a2, -1, 1) == 2 )
      {
        if ( v8 != (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme near *const *)qword_1803F6358 )
        {
          v11 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
                  v10,
                  (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v8);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              395LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
              (const char *)(unsigned int)v11);
            return v12;
          }
        }
        v6 = v7;
        goto LABEL_14;
      }
      ++v7;
      v8 += 3;
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803F6370 + 208LL))(qword_1803F6370);
  LODWORD(v17) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(
    v14,
    (unsigned int *)&v17);
  LODWORD(v17) = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(
    v15,
    (unsigned int *)&v17);
  return 0LL;
}
