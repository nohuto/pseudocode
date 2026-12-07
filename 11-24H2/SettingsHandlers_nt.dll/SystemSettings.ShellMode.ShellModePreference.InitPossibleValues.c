/*
 * XREFs of ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(
        SystemSettings::ShellMode::ShellModePreference *this)
{
  __int64 result; // rax
  __int64 v3; // rbp
  char *v4; // rbx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8

  result = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v3 = 0LL;
    while ( (unsigned int)v3 < 3 )
    {
      v4 = (char *)this + 16 * v3 + 8 * v3 + 208;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      *((_QWORD *)v4 + 1) = -1LL;
      v5 = (SystemSettings::DataModel *)(&SystemSettings::ShellMode::c_ShellModePreferenceSlatePhase2Options)[v3];
      *((_QWORD *)v4 + 2) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v5, (char **)v4, v6);
      v3 = (unsigned int)(v3 + 1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    *((_BYTE *)this + 280) = 1;
  }
  return result;
}
