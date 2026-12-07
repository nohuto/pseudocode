/*
 * XREFs of ??1ModernResourceEnforcer@@UEAA@XZ
 * Callers:
 *     ??_EModernResourceEnforcer@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIModernResourceEnforcerCallback@@@ATL@@QEAA@XZ
 */

void __fastcall ModernResourceEnforcer::~ModernResourceEnforcer(ModernResourceEnforcer *this)
{
  _TP_WORK *v2; // rcx

  *(_QWORD *)this = &ModernResourceEnforcer::`vftable';
  v2 = (_TP_WORK *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    TpReleaseWork(v2);
  }
  ATL::CComPtrBase<IModernResourceEnforcerCallback>::~CComPtrBase<IModernResourceEnforcerCallback>((__int64 *)this + 36);
}
