/*
 * XREFs of ??1CDumpObject@@QEAA@XZ @ 0x180357130
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1803578C0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CThumbnailLookupTable::DumpContents_::_1_::dtor$0 @ 0x1803579B7 (_CThumbnailLookupTable--DumpContents_--_1_--dtor$0.c)
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18036C6A0 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CDefView::DumpContents_::_1_::dtor$0 @ 0x18036C786 (_CDefView--DumpContents_--_1_--dtor$0.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1804906E0 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CItemStore::DumpContents_::_1_::dtor$0 @ 0x180490A74 (_CItemStore--DumpContents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1803580F4 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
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
