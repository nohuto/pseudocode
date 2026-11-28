/*
 * XREFs of ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FE130
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FFB8C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::get_Description(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int v4; // ebx
  wchar_t *v5; // rcx

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  v4 = dword_1803F81C8;
  if ( dword_1803F81C8 != 2 )
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( v4 != 1 || HIBYTE(word_1803F81D4) )
    {
      if ( dword_1803F81D0 )
      {
        if ( dword_1803F81D0 == 1 )
        {
          v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideNotAllowed";
          return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
        }
        if ( dword_1803F81D0 == 2 )
        {
          v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusOverrideAllowed";
          return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
        }
      }
    }
    else if ( dword_1803F81D0 )
    {
      v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNoConnection";
      return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
    }
    v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusNotConfigured";
    return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
  }
  v5 = L"SystemSettings_Connections_DirectAccess_MultisiteStatusConnectedLocally";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
}
