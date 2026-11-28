/*
 * XREFs of ??0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z @ 0x180192684
 * Callers:
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180193824 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::FlightChangeCallbackHandler(
        Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::`vftable';
  return this;
}
