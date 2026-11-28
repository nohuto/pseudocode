/*
 * XREFs of _UtilGetDeviceClass_::_1_::dtor$2 @ 0x1803506F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall UtilGetDeviceClass_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 128));
}
