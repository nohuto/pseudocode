/*
 * XREFs of ??1CBurnEventHandler@@EEAA@XZ @ 0x18025C8C4
 * Callers:
 *     ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x18025CA10 (--_GCBurnEventHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18004E414 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800BD250 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CBurnEventHandler::~CBurnEventHandler(CBurnEventHandler *this)
{
  *(_QWORD *)this = &CBurnEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 4);
}
