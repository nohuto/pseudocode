/*
 * XREFs of ?TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180069978
 * Callers:
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180069D68 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180168EF0 (-SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimEnd(
        _QWORD *a1,
        const wchar_t *a2)
{
  __int64 v2; // rbx
  char i; // si

  v2 = a1[1];
  if ( v2 == -1 )
  {
    if ( *a1 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*a1 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
    a1[1] = v2;
  }
  for ( i = 1; v2; --v2 )
  {
    if ( !wcschr(a2, *(_WORD *)(*a1 + 2 * v2 - 2)) )
      break;
  }
  if ( v2 == a1[1] )
    return 0;
  *(_WORD *)(*a1 + 2 * v2) = 0;
  a1[1] = v2;
  return i;
}
