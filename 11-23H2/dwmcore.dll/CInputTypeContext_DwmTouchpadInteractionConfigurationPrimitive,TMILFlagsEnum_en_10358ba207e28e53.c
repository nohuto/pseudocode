/*
 * XREFs of ?StartInteraction@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEAAJ_N00W4RailsState@@@Z
 * Callers:
 *     ?StartInteraction@CInteractionProcessor@@QEAAJ_N0PEAUIManipulationResource@@W4InputType@@@Z
 * Callees:
 *     ?StartInteractionCore@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEAAJ_N00W4RailsState@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteraction(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        int a5)
{
  char v5; // di
  int started; // esi
  __int128 pvParam; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]

  v5 = a2;
  started = CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteractionCore(
              (_QWORD *)a1,
              a2,
              a3,
              a4,
              a5);
  if ( started >= 0 && !v5 )
  {
    v10 = 0LL;
    pvParam = 0LL;
    if ( SystemParametersInfoW(0xAEu, 0x18u, &pvParam, 0) )
    {
      *(_BYTE *)(a1 + 148) = ((unsigned __int16)(WORD6(pvParam) & 0x100) >> 5) | *(_BYTE *)(a1 + 148) & 0xF3 | ((unsigned __int8)(BYTE12(pvParam) & 0x80) >> 5) & 0xF7;
    }
  }
  return (unsigned int)started;
}
