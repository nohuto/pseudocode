/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z
 *     _GetOfflineStatus_::_1_::dtor$0
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ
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
