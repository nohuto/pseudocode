/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x18010B60C
 * Callers:
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18010B5A8 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x18031604D (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(CStringMap::_TOKEN_VALUE *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    operator delete[](v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 0;
  if ( *(_QWORD *)this )
  {
    operator delete[](*(void **)this);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
}
