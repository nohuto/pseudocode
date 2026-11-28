/*
 * XREFs of ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x18009A5C4
 * Callers:
 *     ?GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18009A060 (-GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18009A2E0 (-GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009AA40 (-SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(
        unsigned __int16 **this,
        __int64 a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned __int16 **v6; // rdi
  SystemSettings::DataModel *v7; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v5 = 0LL;
    while ( (unsigned int)v5 < 3 )
    {
      v6 = &(&this[2 * v5 + 26])[v5];
      if ( *v6 )
      {
        CoTaskMemFree(*v6);
        *v6 = 0LL;
      }
      v6[1] = (unsigned __int16 *)-1LL;
      v7 = (SystemSettings::DataModel *)(&SystemSettings::ShellMode::c_ShellModePreferenceSlatePhase2Options)[v5];
      v6[2] = (unsigned __int16 *)-1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v7, &(&this[2 * v5 + 26])[v5], a3);
      v5 = (unsigned int)(v5 + 1);
      if ( (int)result < 0 )
        return result;
    }
    *((_BYTE *)this + 280) = 1;
  }
  return result;
}
