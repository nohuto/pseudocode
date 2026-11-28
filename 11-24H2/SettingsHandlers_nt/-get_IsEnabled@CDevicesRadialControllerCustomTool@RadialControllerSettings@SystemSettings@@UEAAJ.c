/*
 * XREFs of ?get_IsEnabled@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAE@Z @ 0x180242BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::get_IsEnabled(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        unsigned __int8 *a2,
        const unsigned __int16 *a3)
{
  if ( SystemSettings::DataModel::IsHstringEqual(*((SystemSettings::DataModel **)this + 33), L"Global", a3) )
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *, const HSTRING__ *, SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *))(*(_QWORD *)this + 240LL))(
      this,
      &stru_180347370,
      this);
  else
    *((_BYTE *)this + 256) = 1;
  *a2 = *((_BYTE *)this + 256);
  return 0LL;
}
