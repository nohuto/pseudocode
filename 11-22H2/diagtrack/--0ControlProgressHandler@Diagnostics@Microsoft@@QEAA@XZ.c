/*
 * XREFs of ??0ControlProgressHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802715AC
 * Callers:
 *     ??0Tracer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x1802715C8 (--0Tracer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@_N1@Z.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ControlProgressHandler *__fastcall Microsoft::Diagnostics::ControlProgressHandler::ControlProgressHandler(
        Microsoft::Diagnostics::ControlProgressHandler *this)
{
  *((_BYTE *)this + 8) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ControlProgressHandler::`vftable';
  return this;
}
