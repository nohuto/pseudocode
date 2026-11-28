/*
 * XREFs of ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x180063380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAtlModule@ATL@@UEAA@XZ @ 0x180056348 (--1CAtlModule@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ATL::CComModule *__fastcall ATL::CComModule::`scalar deleting destructor'(ATL::CComModule *this, char a2)
{
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  ATL::CAtlModule::~CAtlModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
