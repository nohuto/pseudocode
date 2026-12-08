/*
 * XREFs of WPP_IFR_SF_sd
 * Callers:
 *     ?FxIFRReplay@@YAX_K@Z
 *     ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_sd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 flags,
        unsigned int id,
        unsigned __int16 traceGuid,
        const _GUID *_a1,
        const char *_a2,
        int globals_0)
{
  const char *v7; // rbx
  __int64 v9; // rdi
  unsigned int v12; // eax
  unsigned __int64 v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rcx
  const char *v16; // rax
  __int64 v17; // rdi

  v7 = _a2;
  v9 = -1LL;
  v12 = WPP_GLOBAL_WDF_Control[(unsigned __int64)id >> 16].Control.Flags[((id - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v12, ((_BYTE)id - 1) & 0x1F) )
  {
    v13 = (unsigned __int64)id >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v13) >= 2u )
    {
      if ( _a2 )
      {
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( _a2[v14] );
        v15 = v14 + 1;
      }
      else
      {
        v15 = 5LL;
      }
      v16 = _a2;
      if ( !_a2 )
      {
        v16 = "NULL";
      }
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v13),
        43LL,
        _a1,
        traceGuid,
        v16,
        v15,
        &globals_0,
        4LL,
        0LL);
    }
  }
  if ( _a2 )
  {
    do
    {
      ++v9;
    }
    while ( _a2[v9] );
    v17 = v9 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !_a2 )
  {
    v7 = "NULL";
  }
  FxIFR(globals, 2u, id, _a1, traceGuid, v7, v17, &globals_0, 4LL, 0LL);
}
