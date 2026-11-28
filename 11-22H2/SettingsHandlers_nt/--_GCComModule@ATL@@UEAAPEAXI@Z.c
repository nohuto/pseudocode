/*
 * XREFs of ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x1800126E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?Term@CAtlModule@ATL@@QEAAXXZ @ 0x180020020 (-Term@CAtlModule@ATL@@QEAAXXZ.c)
 */

ATL::CComModule *__fastcall ATL::CComModule::`scalar deleting destructor'(ATL::CComModule *this, char a2)
{
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  ATL::CAtlModule::Term(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
