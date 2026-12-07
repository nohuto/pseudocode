/*
 * XREFs of ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 */

void __fastcall Concurrency::details::_Task_impl_base::_DeregisterCancellation(
        Concurrency::details::_Task_impl_base *this)
{
  struct Concurrency::details::_CancellationTokenRegistration *v1; // rdx

  v1 = (struct Concurrency::details::_CancellationTokenRegistration *)*((_QWORD *)this + 16);
  if ( v1 )
  {
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 15),
      v1);
    Concurrency::details::_RefCounter::_Release(*((Concurrency::details::_RefCounter **)this + 16));
    *((_QWORD *)this + 16) = 0LL;
  }
}
