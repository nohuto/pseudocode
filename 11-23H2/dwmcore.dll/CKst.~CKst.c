/*
 * XREFs of ??1CKst@@QEAA@XZ
 * Callers:
 *     ??_GCKst@@QEAAPEAXI@Z
 * Callees:
 *     ??1CKstBase@@QEAA@XZ
 *     ??_GCMmcssTask@@QEAAPEAXI@Z
 */

void __fastcall CKst::~CKst(CKst *this)
{
  CMmcssTask *v2; // rcx

  *(_QWORD *)this = &CKst::`vftable';
  v2 = (CMmcssTask *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    CMmcssTask::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  CKstBase::~CKstBase((wil::details **)this);
}
