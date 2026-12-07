/*
 * XREFs of ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ
 * Callers:
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@_N@Z
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(
        _QWORD *a1)
{
  char result; // al

  result = 0;
  if ( !*a1 || !*(_WORD *)*a1 )
  {
    return 1;
  }
  return result;
}
