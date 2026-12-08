/*
 * XREFs of WPP_IFR_SF_S
 * Callers:
 *     ?_MitigateMultiplePpoViolation@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEBG@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_S(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int a3,
        unsigned __int16 level,
        const _GUID *flags,
        const wchar_t *id)
{
  const wchar_t *v6; // rbp
  __int64 v7; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  const wchar_t *v12; // rdx
  bool v13; // zf

  v6 = L"<NULL>";
  v7 = -1LL;
  v9 = 14LL;
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x20000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    if ( id )
    {
      if ( *id )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( id[v11] );
        v10 = 2 * v11 + 2;
      }
      else
      {
        v10 = 14LL;
      }
      v12 = L"<NULL>";
      if ( *id )
      {
        v12 = id;
      }
    }
    else
    {
      v10 = 10LL;
      v12 = L"NULL";
    }
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxDeviceKm_cpp_Traceguids,
      0xDu,
      v12,
      v10,
      0LL);
  }
  if ( id )
  {
    v13 = *id == 0;
    if ( *id )
    {
      do
      {
        ++v7;
      }
      while ( id[v7] );
      v13 = *id == 0;
      v9 = 2 * v7 + 2;
    }
    if ( !v13 )
    {
      v6 = id;
    }
  }
  else
  {
    v9 = 10LL;
    v6 = L"NULL";
  }
  FxIFR(globals, 2u, 0x12u, (_GUID *)WPP_FxDeviceKm_cpp_Traceguids, 0xDu, v6, v9, 0LL);
}
