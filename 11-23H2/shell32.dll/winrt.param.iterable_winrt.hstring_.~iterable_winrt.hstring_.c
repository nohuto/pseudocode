/*
 * XREFs of ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ
 * Callers:
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$5
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

_BYTE *__fastcall winrt::param::iterable<winrt::hstring>::~iterable<winrt::hstring>(__int64 a1)
{
  _BYTE *result; // rax

  result = *(_BYTE **)(a1 + 8);
  if ( result )
  {
    *result = 1;
  }
  if ( !*(_BYTE *)(a1 + 16) )
  {
    *(_QWORD *)a1 = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    return (_BYTE *)winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)a1);
  }
  return result;
}
