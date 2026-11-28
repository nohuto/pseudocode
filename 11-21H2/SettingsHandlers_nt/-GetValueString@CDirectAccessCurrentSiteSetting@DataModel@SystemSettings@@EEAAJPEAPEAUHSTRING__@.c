/*
 * XREFs of ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A1100
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x1800A13C8 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::GetValueString(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this,
        HSTRING *a2)
{
  HRESULT CurrentSite; // edi
  WCHAR *v4; // rbx
  __int64 v5; // rax
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  UINT32 length[2]; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  sourceString = 0LL;
  *(_QWORD *)length = -1LL;
  v9 = -1LL;
  CurrentSite = SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
                  (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this + 208),
                  (unsigned __int16 **)&sourceString);
  v4 = (WCHAR *)sourceString;
  if ( CurrentSite >= 0 )
  {
    LODWORD(v5) = length[0];
    if ( *(_QWORD *)length == -1LL )
    {
      if ( sourceString )
      {
        v5 = -1LL;
        do
          ++v5;
        while ( sourceString[v5] );
      }
      else
      {
        LODWORD(v5) = 0;
      }
    }
    CurrentSite = WindowsCreateString(sourceString, v5, a2);
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)CurrentSite;
}
