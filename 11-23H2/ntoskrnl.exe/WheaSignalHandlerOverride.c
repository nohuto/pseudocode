/*
 * XREFs of WheaSignalHandlerOverride
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

BOOLEAN WheaSignalHandlerOverride(WHEA_ERROR_SOURCE_TYPE SourceType, UINT_PTR Context)
{
  BOOLEAN v2; // r8
  __int64 (__fastcall *v3)(UINT_PTR); // rax

  v2 = 0;
  if ( (unsigned int)SourceType <= WheaErrSrcTypeSei )
  {
    v3 = (__int64 (__fastcall *)(UINT_PTR))WheapOverrideHandler[SourceType];
    if ( v3 )
    {
      return v3(Context);
    }
  }
  return v2;
}
