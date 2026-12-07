/*
 * XREFs of ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 * Callers:
 *     ApplyGatheredKeyboardDeviceCount
 * Callees:
 *     UpdateKeyLights
 */

void __fastcall CKeyboardProcessor::ApplyGatheredKeyboardDeviceCount(CKeyboardProcessor *this, unsigned __int32 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( a2 > *((_DWORD *)this + 5) )
  {
    UpdateKeyLights(0LL);
    v5 = SGDGetUserSessionState(v4);
    *(_DWORD *)(v5 + 12616) |= 1u;
  }
  _InterlockedExchange((volatile __int32 *)this + 5, a2);
}
