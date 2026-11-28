/*
 * XREFs of ??1CEraseEventHandler@@EEAA@XZ @ 0x1801FB554
 * Callers:
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x1801FB680 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x180017B64 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CEraseEventHandler::~CEraseEventHandler(CEraseEventHandler *this)
{
  *(_QWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 4);
}
