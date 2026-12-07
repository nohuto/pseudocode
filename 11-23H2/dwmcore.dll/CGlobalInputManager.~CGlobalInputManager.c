/*
 * XREFs of ??1CGlobalInputManager@@UEAA@XZ
 * Callers:
 *     ??_ECGlobalInputManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1CInputManager@@MEAA@XZ
 *     ??_GCKst@@QEAAPEAXI@Z
 *     ?Stop@CKstBase@@QEAAXXZ
 */

void __fastcall CGlobalInputManager::~CGlobalInputManager(CGlobalInputManager *this)
{
  CKstBase *v2; // rcx
  CKst *v3; // rcx

  *(_QWORD *)this = &CGlobalInputManager::`vftable';
  v2 = (CKstBase *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    CKstBase::Stop(v2);
    v3 = (CKst *)*((_QWORD *)this + 41);
    if ( v3 )
    {
      CKst::`scalar deleting destructor'(v3);
    }
  }
  CInputManager::~CInputManager(this);
}
