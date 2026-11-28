/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1802868B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18010B5A8 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
