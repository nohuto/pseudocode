/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x18066108C
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180661570 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 *     _GetOfflineStatus_::_1_::dtor$0 @ 0x180661629 (_GetOfflineStatus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x18029C628 (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x18029CE4C (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscPropHelper::~CCscPropHelper(CCscPropHelper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread(v2);
    CComTaskThread<CCscComTaskContext>::Release(*((volatile signed __int32 **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
