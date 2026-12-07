/*
 * XREFs of ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 * Callers:
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 * Callees:
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     Feature_EndInertiaOnKeyPress__private_IsEnabledDeviceUsage
 */

char __fastcall CInertiaManager::EndInertiaAtPoint(__int64 a1, __int64 a2, struct tagPOINT a3)
{
  CInertiaManager *v6; // rcx
  __int64 *Inertia; // r14
  CInertiaManager *v9; // rcx

  if ( (unsigned int)Feature_EndInertiaOnKeyPress__private_IsEnabledDeviceUsage() )
  {
    Inertia = (__int64 *)CInertiaManager::QueryInertia(a1, a2, 3);
    if ( Inertia
      && CInertiaManager::PostInertiaMessage(
           v6,
           0x23Cu,
           (const struct INERTIA_INFO_INTERNAL *)(a1 + 8),
           (struct tagPOINT)a2,
           a3) )
    {
      return CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)a1, *Inertia, Inertia[1]);
    }
  }
  else if ( CInertiaManager::QueryInertia(a1, a2, 3) )
  {
    return CInertiaManager::PostInertiaMessage(
             v9,
             0x23Cu,
             (const struct INERTIA_INFO_INTERNAL *)(a1 + 8),
             (struct tagPOINT)a2,
             a3);
  }
  return 0;
}
