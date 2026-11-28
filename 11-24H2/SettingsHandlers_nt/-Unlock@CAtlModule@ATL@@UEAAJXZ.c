/*
 * XREFs of ?Unlock@CAtlModule@ATL@@UEAAJXZ @ 0x1800691E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlModule::Unlock(ATL::CAtlModule *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 3);
}
