/*
 * XREFs of ??1CEfsUtil@@QEAA@XZ
 * Callers:
 *     _CFSTransfer::_CheckDecryptionUI_::_1_::dtor$0
 *     _CFSTransfer::_CheckEncryptionUI_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CEfsUtil::~CEfsUtil(void **this)
{
  operator delete(this[2]);
}
