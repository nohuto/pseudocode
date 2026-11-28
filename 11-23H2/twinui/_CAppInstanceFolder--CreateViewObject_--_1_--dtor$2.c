/*
 * XREFs of _CAppInstanceFolder::CreateViewObject_::_1_::dtor$2 @ 0x1802F284C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::CreateViewObject_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 32));
}
