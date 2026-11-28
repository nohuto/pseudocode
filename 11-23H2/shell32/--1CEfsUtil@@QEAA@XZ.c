/*
 * XREFs of ??1CEfsUtil@@QEAA@XZ @ 0x18053F124
 * Callers:
 *     _CFSTransfer::_CheckDecryptionUI_::_1_::dtor$0 @ 0x18054E5B6 (_CFSTransfer--_CheckDecryptionUI_--_1_--dtor$0.c)
 *     _CFSTransfer::_CheckEncryptionUI_::_1_::dtor$0 @ 0x18054E6DE (_CFSTransfer--_CheckEncryptionUI_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEfsUtil::~CEfsUtil(void **this)
{
  operator delete(this[2]);
}
