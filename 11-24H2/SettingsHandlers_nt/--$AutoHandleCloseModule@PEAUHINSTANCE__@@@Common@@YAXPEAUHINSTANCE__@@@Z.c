/*
 * XREFs of ??$AutoHandleCloseModule@PEAUHINSTANCE__@@@Common@@YAXPEAUHINSTANCE__@@@Z @ 0x1802AADC0
 * Callers:
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1802AAFB0 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1802AB090 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     WINRT_IMPL_FreeLibrary @ 0x18005EE71 (WINRT_IMPL_FreeLibrary.c)
 */

BOOL __fastcall Common::AutoHandleCloseModule<HINSTANCE__ *>(HMODULE a1)
{
  BOOL result; // eax

  if ( a1 )
    return WINRT_IMPL_FreeLibrary(a1);
  return result;
}
