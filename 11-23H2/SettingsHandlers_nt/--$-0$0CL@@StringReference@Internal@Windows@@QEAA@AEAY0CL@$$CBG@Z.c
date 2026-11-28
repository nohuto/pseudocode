/*
 * XREFs of ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18008452C
 * Callers:
 *     ?get_Id@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180092540 (-get_Id@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800AA3A8 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Au, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
