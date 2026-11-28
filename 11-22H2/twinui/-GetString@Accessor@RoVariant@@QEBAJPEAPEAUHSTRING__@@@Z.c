/*
 * XREFs of ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180162BA8
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x180162BF4 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180247800 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180406EB4 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RoVariant::Accessor::GetString(RoVariant::Accessor *this, HSTRING *a2)
{
  __int64 result; // rax
  int v4; // ecx

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v4 = *((_DWORD *)this + 2);
  if ( v4 == 7 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 152LL))(*(_QWORD *)this);
  result = 2147650720LL;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return result;
}
