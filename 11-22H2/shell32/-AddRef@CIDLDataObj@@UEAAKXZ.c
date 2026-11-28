/*
 * XREFs of ?AddRef@CIDLDataObj@@UEAAKXZ @ 0x1800E4E80
 * Callers:
 *     ?AddRef@CIDLDataObj@@W7EAAKXZ @ 0x18016BE10 (-AddRef@CIDLDataObj@@W7EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBA@EAAKXZ @ 0x18016BE30 (-AddRef@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBI@EAAKXZ @ 0x18016BE50 (-AddRef@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::AddRef(CIDLDataObj *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 9);
}
