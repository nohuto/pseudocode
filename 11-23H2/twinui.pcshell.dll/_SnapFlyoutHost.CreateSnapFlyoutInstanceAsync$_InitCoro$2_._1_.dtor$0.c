/*
 * XREFs of _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_InitCoro$2_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall SnapFlyoutHost::CreateSnapFlyoutInstanceAsync__InitCoro_2_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 136) + 10LL) )
  {
    *(_QWORD *)(a2 + 80) = 153LL;
    *(_QWORD *)(a2 + 88) = *(_QWORD *)(a2 + 136) - 96LL;
    operator delete(*(void **)(a2 + 88));
  }
}
