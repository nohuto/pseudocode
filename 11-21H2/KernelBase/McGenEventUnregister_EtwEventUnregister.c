/*
 * XREFs of McGenEventUnregister_EtwEventUnregister @ 0x1800B3420
 * Callers:
 *     KernelBaseDllInitialize @ 0x180033AE0 (KernelBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister_EtwEventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwEventUnregister(v2);
  *a1 = 0LL;
  return result;
}
