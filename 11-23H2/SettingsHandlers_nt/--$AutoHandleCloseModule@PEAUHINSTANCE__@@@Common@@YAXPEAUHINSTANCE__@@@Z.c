/*
 * XREFs of ??$AutoHandleCloseModule@PEAUHINSTANCE__@@@Common@@YAXPEAUHINSTANCE__@@@Z @ 0x180258910
 * Callers:
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180258B00 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180258BEC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     WINRT_IMPL_FreeLibrary @ 0x18000D9F3 (WINRT_IMPL_FreeLibrary.c)
 */

BOOL __fastcall Common::AutoHandleCloseModule<HINSTANCE__ *>(HMODULE a1)
{
  BOOL result; // eax

  if ( a1 )
    return WINRT_IMPL_FreeLibrary(a1);
  return result;
}
