/*
 * XREFs of ??1CItemAncestorIterator@@QEAA@XZ
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ
 *     __lambda_e955e288030a3ffc947ee5c021b65380_::operator()_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CItemAncestorIterator::~CItemAncestorIterator(CItemAncestorIterator *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
}
