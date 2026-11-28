/*
 * XREFs of ??1CItemAncestorIterator@@QEAA@XZ @ 0x1803316D4
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x180331B70 (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 *     __lambda_e955e288030a3ffc947ee5c021b65380_::operator()_::_1_::dtor$0 @ 0x180331CC2 (__lambda_e955e288030a3ffc947ee5c021b65380_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemAncestorIterator::~CItemAncestorIterator(CItemAncestorIterator *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
