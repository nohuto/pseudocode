/*
 * XREFs of ?WinMain@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAHH@Z
 * Callers:
 *     wWinMain
 * Callees:
 *     ?ParseCommandLine@CAudioDGModule@@QEAA_NPEBGPEAJ@Z
 *     ?Run@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 */

__int64 __fastcall ATL::CAtlExeModuleT<CAudioDGModule>::WinMain(CAudioDGModule *this, int a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *CommandLineW; // rax
  int *v7; // r8

  v2 = 0;
  if ( ATL::CAtlBaseModule::m_bInitFailed )
  {
    return 0xFFFFFFFFLL;
  }
  CommandLineW = GetCommandLineW();
  if ( CAudioDGModule::ParseCommandLine((wil::details **)this, CommandLineW, v7) == 1 )
  {
    return (unsigned int)ATL::CAtlExeModuleT<CAudioDGModule>::Run(this, a2);
  }
  return v2;
}
