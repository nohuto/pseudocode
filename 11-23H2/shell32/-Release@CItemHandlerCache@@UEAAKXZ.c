/*
 * XREFs of ?Release@CItemHandlerCache@@UEAAKXZ @ 0x1804BAB40
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091B90 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemHandlerCache@@AEAA@XZ @ 0x1804BA5BC (--1CItemHandlerCache@@AEAA@XZ.c)
 */

__int64 __fastcall CItemHandlerCache::Release(CItemHandlerCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemHandlerCache::~CItemHandlerCache(this);
    operator delete(this);
  }
  return v2;
}
