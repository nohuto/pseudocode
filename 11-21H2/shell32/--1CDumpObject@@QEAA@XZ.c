/*
 * XREFs of ??1CDumpObject@@QEAA@XZ @ 0x180220648
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180225360 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CDefView::DumpContents_::_1_::dtor$0 @ 0x180225446 (_CDefView--DumpContents_--_1_--dtor$0.c)
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1803038E0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CThumbnailLookupTable::DumpContents_::_1_::dtor$0 @ 0x1803039D7 (_CThumbnailLookupTable--DumpContents_--_1_--dtor$0.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18040B920 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CItemStore::DumpContents_::_1_::dtor$0 @ 0x18040BCAF (_CItemStore--DumpContents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x180229B5C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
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
