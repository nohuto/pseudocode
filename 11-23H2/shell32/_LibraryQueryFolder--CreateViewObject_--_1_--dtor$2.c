/*
 * XREFs of _LibraryQueryFolder::CreateViewObject_::_1_::dtor$2 @ 0x18028075A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LibraryQueryFolder::CreateViewObject_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)(a2 + 64));
}
