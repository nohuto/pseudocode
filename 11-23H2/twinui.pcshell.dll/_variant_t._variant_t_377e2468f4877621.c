/*
 * XREFs of ??0_variant_t@@QEAA@PEAUIDispatch@@_N@Z
 * Callers:
 *     ?AddSchemaToCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEBG0PEAUIXMLDOMSchemaCollection@@@Z
 *     ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_variant_t *__fastcall _variant_t::_variant_t(_variant_t *this, struct IDispatch *a2)
{
  *(_WORD *)this = 9;
  *((_QWORD *)this + 1) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IDispatch *))a2->lpVtbl->AddRef)(a2);
  }
  return this;
}
