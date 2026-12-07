/*
 * XREFs of ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAV_lambda_052e919cc0e5399df76dff3972c0cac1_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@@1@@Z
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_a07167602b08f8bc750b691724e5e902_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAV_lambda_a07167602b08f8bc750b691724e5e902_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_a07167602b08f8bc750b691724e5e902_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@@1@@Z
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_a07167602b08f8bc750b691724e5e902_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@EEU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 *     _lambda_21606eb74f5d2ea88418dbfe02af0882_::_lambda_21606eb74f5d2ea88418dbfe02af0882_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 (__fastcall **v5)(_QWORD, __int64); // rax

  result = 0LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v4 )
  {
    v5 = *v4;
    if ( v4 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
    {
      result = (*v5)(v4, a1);
    }
    else
    {
      result = (*v5)(v4, 0LL);
    }
  }
  *(_QWORD *)(a1 + 24) = result;
  return result;
}
