/*
 * XREFs of ?AddRef@CFolder@@UEAAKXZ @ 0x1800EC540
 * Callers:
 *     ?AddRef@CFolder@@W7EAAKXZ @ 0x1801818F0 (-AddRef@CFolder@@W7EAAKXZ.c)
 *     ?AddRef@CFolder@@WBA@EAAKXZ @ 0x180181910 (-AddRef@CFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolder@@WCA@EAAKXZ @ 0x180181930 (-AddRef@CFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolder@@WFA@EAAKXZ @ 0x180181950 (-AddRef@CFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::AddRef(CFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 24);
}
