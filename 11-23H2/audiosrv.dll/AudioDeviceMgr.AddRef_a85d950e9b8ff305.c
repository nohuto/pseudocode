/*
 * XREFs of ?AddRef@AudioDeviceMgr@@UEAAKXZ
 * Callers:
 *     ?AddRef@AudioDeviceMgr@@W7EAAKXZ
 *     ?AddRef@AudioDeviceMgr@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall AudioDeviceMgr::AddRef(AudioDeviceMgr *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
