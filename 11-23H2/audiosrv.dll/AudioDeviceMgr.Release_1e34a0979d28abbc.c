/*
 * XREFs of ?Release@AudioDeviceMgr@@UEAAKXZ
 * Callers:
 *     ?Release@AudioDeviceMgr@@W7EAAKXZ
 *     ?Release@AudioDeviceMgr@@WBA@EAAKXZ
 * Callees:
 *     ?Release@CUnknown@@UEAAKXZ
 */

__int64 __fastcall AudioDeviceMgr::Release(AudioDeviceMgr *this)
{
  return CUnknown::Release((AudioDeviceMgr *)((char *)this + 16));
}
