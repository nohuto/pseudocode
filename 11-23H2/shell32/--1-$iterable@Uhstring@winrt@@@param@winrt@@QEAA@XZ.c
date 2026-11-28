/*
 * XREFs of ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x180054394
 * Callers:
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180053994 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$5 @ 0x180188348 (_PaintBatch--CreateCrossFadeEffectBrush_--_1_--dtor$5.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

double __fastcall winrt::param::iterable<winrt::hstring>::~iterable<winrt::hstring>(__int64 a1)
{
  _BYTE *v1; // rax
  double result; // xmm0_8

  v1 = *(_BYTE **)(a1 + 8);
  if ( v1 )
    *v1 = 1;
  if ( !*(_BYTE *)(a1 + 16) )
    *(_QWORD *)a1 = 0LL;
  if ( *(_QWORD *)a1 )
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  return result;
}
