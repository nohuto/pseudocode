/*
 * XREFs of ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::get_Description(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int v4; // ebx
  WCHAR *v5; // rcx

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  v4 = dword_180385CE8;
  if ( dword_180385CE8 != 2 )
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((IUnknown *)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( v4 != 1 || HIBYTE(word_180385CF4) )
    {
      if ( dword_180385CF0 )
      {
        if ( dword_180385CF0 == 1 )
        {
          v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideNotAllowed";
          return SystemSettings::DataModel::GetResourceStringById(v5, a2, v3);
        }
        if ( dword_180385CF0 == 2 )
        {
          v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideAllowed";
          return SystemSettings::DataModel::GetResourceStringById(v5, a2, v3);
        }
      }
    }
    else if ( dword_180385CF0 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNoConnection";
      return SystemSettings::DataModel::GetResourceStringById(v5, a2, v3);
    }
    v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNotConfigured";
    return SystemSettings::DataModel::GetResourceStringById(v5, a2, v3);
  }
  v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusConnectedLocally";
  return SystemSettings::DataModel::GetResourceStringById(v5, a2, v3);
}
