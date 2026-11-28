/*
 * XREFs of ??1CACLMulti@@IEAA@XZ @ 0x1804834F0
 * Callers:
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1801C6540 (-Release@CACLMulti@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z @ 0x18042BA98 (--$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z.c)
 */

void __fastcall CACLMulti::~CACLMulti(CACLMulti *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CACLMulti::`vftable'{for `IEnumACString'};
  *((_QWORD *)this + 1) = &CACLMulti::`vftable'{for `IObjMgr'};
  *((_QWORD *)this + 2) = &CACLMulti::`vftable'{for `IACList'};
  *((_QWORD *)this + 3) = &CACLMulti::`vftable'{for `ISetCancelObject'};
  *((_QWORD *)this + 4) = &CACLMulti::`vftable'{for `IPersistFolder'};
  v2 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CACLMulti::_FreeListItem, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  SafeRelease<ICancelMethodCalls>((__int64 *)this + 7);
}
