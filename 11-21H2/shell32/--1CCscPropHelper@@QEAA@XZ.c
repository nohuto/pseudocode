/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x1805B3430
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x1805B387C (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 *     _GetOfflineStatus_::_1_::dtor$0 @ 0x1805B3935 (_GetOfflineStatus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x18025A490 (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x18025AFC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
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
