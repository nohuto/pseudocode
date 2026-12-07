/*
 * XREFs of ??1HANDLERINFO@@QEAA@XZ
 * Callers:
 *     _CItemHandlerCache::_GetCachedHandler_::_1_::dtor$2
 *     _CItemHandlerCache::SetItemHandler_::_1_::dtor$2
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 */

void __fastcall HANDLERINFO::~HANDLERINFO(HANDLERINFO *this)
{
  struct _DPA **v1; // rcx

  v1 = (struct _DPA **)((char *)this + 48);
  if ( *v1 )
  {
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v1);
  }
}
