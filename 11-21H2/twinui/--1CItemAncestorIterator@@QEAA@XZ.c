/*
 * XREFs of ??1CItemAncestorIterator@@QEAA@XZ @ 0x180339D98
 * Callers:
 *     __lambda_e955e288030a3ffc947ee5c021b65380_::operator()_::_1_::dtor$0 @ 0x18033A37E (__lambda_e955e288030a3ffc947ee5c021b65380_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemAncestorIterator::~CItemAncestorIterator(CItemAncestorIterator *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
