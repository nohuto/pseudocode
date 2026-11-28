/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B4BD8
 * Callers:
 *     ??1?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B0AE4 (--1-$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5104 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ??$As@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF818 (--$As@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPt.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
