/*
 * XREFs of ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 *     ?ndisDevicePowerDown@@YAXPEAX@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisIMInitializeDeviceInstanceInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisPnPIrpSurpriseRemovalInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRequestedDevicePowerIrpComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisWdfDevicePowerOn
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 */

void __fastcall Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release(
        Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER> *a1)
{
  KLockHolder v2; // [rsp+20h] [rbp-28h] BYREF

  v2.m_State = Unlocked;
  v2.m_Lock = &a1->m_lock;
  v2.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v2);
  a1->m_owner = MiniportNotOwned;
  KeSetEvent(&a1->m_isUnowned.m_event, 0, 0);
  KLockHolder::~KLockHolder(&v2);
}
