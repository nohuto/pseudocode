/*
 * XREFs of ??1ServiceModuleBase@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??_EServiceModule@Internal@Windows@@UEAAPEAXI@Z
 *     ??_ESvcHostModule@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPolicyConfig@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall Windows::Internal::ServiceModuleBase::~ServiceModuleBase(Windows::Internal::ServiceModuleBase *this)
{
  CO_MTA_USAGE_COOKIE v2; // rcx

  *(_QWORD *)this = &Windows::Internal::ServiceModuleBase::`vftable';
  Microsoft::WRL::ComPtr<IPolicyConfig>::InternalRelease((__int64 *)this + 3);
  v2 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CoDecrementMTAUsage(v2);
  }
}
