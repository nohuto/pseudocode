/*
 * XREFs of ?Release@CItemHandlerCache@@UEAAKXZ @ 0x1804BB1D0
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB7C0 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemHandlerCache@@AEAA@XZ @ 0x1804BAC4C (--1CItemHandlerCache@@AEAA@XZ.c)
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
