/*
 * XREFs of ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800B3F5C
 * Callers:
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180267BE0 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(
        _QWORD *a1)
{
  char result; // al

  result = 0;
  if ( !*a1 || !*(_WORD *)*a1 )
    return 1;
  return result;
}
