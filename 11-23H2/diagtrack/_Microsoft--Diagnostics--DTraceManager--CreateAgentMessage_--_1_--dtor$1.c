/*
 * XREFs of _Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor$1 @ 0x18035F0B9
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x1800CE294 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~1u;
    JsonBuilder::~JsonBuilder(*(void ***)(a2 + 256));
  }
}
