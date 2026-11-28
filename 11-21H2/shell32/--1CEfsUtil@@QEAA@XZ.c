/*
 * XREFs of ??1CEfsUtil@@QEAA@XZ @ 0x1804BD050
 * Callers:
 *     _CFSTransfer::_CheckDecryptionUI_::_1_::dtor$0 @ 0x1804C8D66 (_CFSTransfer--_CheckDecryptionUI_--_1_--dtor$0.c)
 *     _CFSTransfer::_CheckEncryptionUI_::_1_::dtor$0 @ 0x1804C8E8E (_CFSTransfer--_CheckEncryptionUI_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEfsUtil::~CEfsUtil(void **this)
{
  operator delete(this[2]);
}
