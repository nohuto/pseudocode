/*
 * XREFs of WPP_IFR_SF_sqq
 * Callers:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1FxObject@@UEAA@XZ
 *     ??1FxRequestBase@@MEAA@XZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_sqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        const char *level,
        const void *flags,
        const void *id)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // rax
  __int64 v14; // rbx

  v8 = level;
  v9 = -1LL;
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x80000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level )
  {
    if ( level )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( level[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = level;
    if ( !level )
    {
      v13 = "NULL";
    }
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxObject_cpp_Traceguids,
      0xAu,
      v13,
      v12,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  if ( level )
  {
    do
    {
      ++v9;
    }
    while ( level[v9] );
    v14 = v9 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !level )
  {
    v8 = "NULL";
  }
  FxIFR(globals, 1u, 0x14u, (_GUID *)WPP_FxObject_cpp_Traceguids, 0xAu, v8, v14, &flags, 8LL, &id, 8LL, 0LL);
}
