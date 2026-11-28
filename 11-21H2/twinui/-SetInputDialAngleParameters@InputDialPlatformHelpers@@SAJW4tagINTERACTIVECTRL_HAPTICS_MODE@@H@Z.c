/*
 * XREFs of ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x180290FFC
 * Callers:
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x180274070 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x180292A8C (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802944E8 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDia.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputDialPlatformHelpers::SetInputDialAngleParameters(unsigned int a1, unsigned int a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    0x44u,
    "SetInputDialAngleParameters: mode=%d, resolution=%d",
    a1,
    a2);
  if ( (unsigned int)SetInteractiveCtrlRotationAngle(0LL, 0LL, a1, a2, 0) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4A,
             (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
             v4);
}
