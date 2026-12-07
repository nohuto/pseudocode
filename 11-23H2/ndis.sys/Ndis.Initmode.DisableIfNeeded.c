/*
 * XREFs of ?DisableIfNeeded@Initmode@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 * Callers:
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 *     _lambda_b246ce06b62e0fe260ebdade75b833fa_::_lambda_invoker_cdecl_
 *     _lambda_f04dbbba9fe6a1cf15f4fb42f8ba953a_::_lambda_invoker_cdecl_
 * Callees:
 *     ?CheckAllDriversRunning@Initmode@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMExitInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 */

void __fastcall Ndis::Initmode::DisableIfNeeded(
        struct _NDIS_MINIPORT_BLOCK *this,
        struct _NDIS_MINIPORT_BLOCK *a2,
        enum CallRunMode a3)
{
  enum CallRunMode v3; // ebp
  struct _NDIS_MINIPORT_BLOCK *v5; // rdx
  char v6; // bl

  v3 = (int)a2;
  if ( this->InitMode )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)&this->BindEngine.m_lock, 0);
    v6 = Ndis::Initmode::CheckAllDriversRunning((Ndis::Initmode *)this, v5);
    KeLeaveCriticalRegion();
    ExReleasePushLockEx((__int64)&this->BindEngine.m_lock, 0LL);
    if ( v6 )
    {
      ndisMExitInitMode(this, v3);
    }
  }
}
