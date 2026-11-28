/*
 * XREFs of ??$?0V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@234@KK@Z@@?$AsyncOperationCompletedHandler@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@23@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@678@KK@Z@@Z @ 0x1802371B8
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1802372F0 (--$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostic.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall ____0V_lambda_1___1____GetAsyncResultsOrTimeout_UGeoposition_Geolocation_Devices_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGeoposition_Geolocation_Devices_Windows_winrt__AEBV__function___A6A_AU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_234_KK_Z____AsyncOperationCompletedHandler_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__QEAA_V_lambda_1___1____GetAsyncResultsOrTimeout_UGeoposition_Geolocation_Devices_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGeoposition_Geolocation_Devices_23_AEBV__function___A6A_AU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_678_KK_Z__Z(
        _QWORD *a1,
        _QWORD *a2)
{
  _DWORD *v5; // [rsp+38h] [rbp+10h]

  v5 = operator new(0x20uLL);
  v5[2] = 1;
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 2) = *a2;
  *((_QWORD *)v5 + 3) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = ___7__delegate_U__AsyncOperationCompletedHandler_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__V_lambda_1___1____GetAsyncResultsOrTimeout_UGeoposition_Geolocation_Devices_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGeoposition_Geolocation_Devices_34_AEBV__function___A6A_AU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_789_KK_Z__impl_winrt__6B_;
  *a1 = v5;
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a2);
  return a1;
}
