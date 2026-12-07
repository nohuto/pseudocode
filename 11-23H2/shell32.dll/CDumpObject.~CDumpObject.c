/*
 * XREFs of ??1CDumpObject@@QEAA@XZ
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z
 *     _CDefView::DumpContents_::_1_::dtor$0
 *     _CItemStore::DumpContents_::_1_::dtor$0
 *     _CThumbnailLookupTable::DumpContents_::_1_::dtor$0
 * Callees:
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDumpObject::~CDumpObject(struct IDebugOutput **this)
{
  struct IDebugOutput *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    IDebugOutput_WriteLine(v2, L"_____________________________________________");
    (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)*this + 16LL))(*this);
  }
}
