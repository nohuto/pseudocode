/*
 * XREFs of ?IsSoftDisconnectCapable@FxInterrupt@@QEAAEXZ
 * Callers:
 *     ?Connect@FxInterrupt@@QEAAJK@Z
 *     ?Disconnect@FxInterrupt@@QEAAJK@Z
 * Callees:
 *     <none>
 */

bool __fastcall FxInterrupt::IsSoftDisconnectCapable(FxInterrupt *this)
{
  bool result; // al

  result = 0;
  if ( this->m_UseSoftDisconnect && FxLibraryGlobals.IoReportInterruptInactive )
  {
    if ( this->m_Interrupt )
    {
      return this->m_Connected != 0;
    }
  }
  return result;
}
