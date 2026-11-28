/*
 * XREFs of _ViewInfo::ViewInfo_::_1_::dtor$1 @ 0x1802B42AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewInfo::ViewInfo_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(*(_QWORD *)(a2 + 48) + 8LL));
}
