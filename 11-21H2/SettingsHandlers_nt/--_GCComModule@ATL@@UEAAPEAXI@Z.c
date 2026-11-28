/*
 * XREFs of ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x180015230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CAtlModule@ATL@@UEAA@XZ @ 0x180014774 (--1CAtlModule@ATL@@UEAA@XZ.c)
 */

ATL::CComModule *__fastcall ATL::CComModule::`scalar deleting destructor'(ATL::CComModule *this, char a2)
{
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  ATL::CAtlModule::~CAtlModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
