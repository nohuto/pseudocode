/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ @ 0x1801EDB68
 * Callers:
 *     _PaintBatch::PruneExcessCrossFades_::_1_::dtor$8 @ 0x1801339C7 (_PaintBatch--PruneExcessCrossFades_--_1_--dtor$8.c)
 *     _wil::details::MaybeGetExceptionString_::_1_::dtor$0 @ 0x1801EF04C (_wil--details--MaybeGetExceptionString_--_1_--dtor$0.c)
 *     _ResolveHostShellExecute_::_1_::dtor$4 @ 0x180214E34 (_ResolveHostShellExecute_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::hstring::~hstring(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
