/*
 * XREFs of ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Composition::GetDeviceForMonitor(Composition *a1, HMONITOR a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *ExistingDevice; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct _LUID v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = Composition::_AdapterLuidFromHMonitor(a1, a2, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ExistingDevice = Composition::_GetExistingDevice((__int64)a1, &v9, *(_QWORD *)&v12);
    std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a3, ExistingDevice);
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    if ( *a3 )
    {
      return 0LL;
    }
    else
    {
      return Composition::_CreateNewDevice((__int64)a1, *(_QWORD *)&v12, a3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
