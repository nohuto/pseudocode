/*
 * XREFs of ?SetValue@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::SetValue(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        char a2)
{
  *((_BYTE *)this + 248) = a2;
  (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_EnableTransparency *, SystemSettings::Personalization::ColorSetting_EnableTransparency *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
