/*
 * XREFs of ??_GIAgentIoReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DDCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DDAC4 (--1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::IAgentIoReceiver::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
