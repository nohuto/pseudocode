/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 * Callers:
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 *     ?SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z
 *     ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  __int64 v5; // rax
  int v6; // r11d
  const WCHAR *v8; // rcx

  v3 = &Buffer;
  v5 = (__int64)a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
  {
    a2 = &Buffer;
  }
  if ( v5 == -1 )
  {
    v8 = *a1;
    if ( v8 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v8[v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
  {
    v3 = *a1;
  }
  return CompareStringOrdinal(v3, v5, a2, v6, 0);
}
