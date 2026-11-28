/*
 * XREFs of ?TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180069A2C
 * Callers:
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180069D68 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180168EF0 (-SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimStart(
        __int64 a1,
        const wchar_t *a2)
{
  __int64 v2; // rax
  _WORD *v5; // rcx
  unsigned __int64 v6; // rbx
  char v7; // si

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == -1 )
  {
    v5 = *(_WORD **)a1;
    if ( v5 )
    {
      do
        ++v2;
      while ( v5[v2] );
    }
    else
    {
      v2 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v2;
  }
  v6 = 0LL;
  if ( !v2 )
    return 0;
  v7 = 1;
  do
  {
    if ( !wcschr(a2, *(_WORD *)(*(_QWORD *)a1 + 2 * v6)) )
      break;
    ++v6;
  }
  while ( v6 < *(_QWORD *)(a1 + 8) );
  if ( !v6 )
    return 0;
  memmove_0(*(void **)a1, (const void *)(*(_QWORD *)a1 + 2 * v6), 2 * (*(_QWORD *)(a1 + 8) - v6) + 2);
  *(_QWORD *)(a1 + 8) -= v6;
  return v7;
}
