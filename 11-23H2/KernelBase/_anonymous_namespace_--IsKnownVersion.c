/*
 * XREFs of _anonymous_namespace_::IsKnownVersion @ 0x1800B6A84
 * Callers:
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x18013491C (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsKnownVersion(int a1)
{
  int v1; // ecx
  int v2; // ecx
  bool result; // al

  v1 = a1 - 1;
  result = 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 != 298 )
        return 0;
    }
  }
  return result;
}
