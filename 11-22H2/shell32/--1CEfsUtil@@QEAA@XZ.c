/*
 * XREFs of ??1CEfsUtil@@QEAA@XZ @ 0x18053F7C4
 * Callers:
 *     _CFSTransfer::_CheckDecryptionUI_::_1_::dtor$0 @ 0x18054EE96 (_CFSTransfer--_CheckDecryptionUI_--_1_--dtor$0.c)
 *     _CFSTransfer::_CheckEncryptionUI_::_1_::dtor$0 @ 0x18054EFBE (_CFSTransfer--_CheckEncryptionUI_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEfsUtil::~CEfsUtil(void **this)
{
  operator delete(this[2]);
}
