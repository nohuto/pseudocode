/*
 * XREFs of ?AddRef@AudioDeviceMgr@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@AudioDeviceMgr@@UEAAKXZ
 */

__int64 __fastcall AudioDeviceMgr::AddRef(__int64 a1)
{
  return AudioDeviceMgr::AddRef((AudioDeviceMgr *)(a1 - 16));
}
