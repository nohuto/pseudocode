/*
 * XREFs of ??$_Insertion_sort1@PEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@V12@@std@@YAXPEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@0@0Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@0@Z
 * Callers:
 *     ??$_Buffered_merge_sort@PEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@_JV12@Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXPEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@0@0_JAEAV?$_Temp_iterator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@0@Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@@Z
 *     ??$_Stable_sort@PEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@_JV12@Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXPEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@0@0_JAEAV?$_Temp_iterator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@0@Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@@Z
 * Callees:
 *     ??$_Move_backward@PEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@0@PEAV10@00@Z
 *     ??0?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAA@$$QEAV01@@Z
 *     ??4?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??Rless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@QEAA_NAEBV?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@0@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Insertion_sort1<std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item> *,CreativeFramework::TargetedContentLayoutHelpers::less_than_special_bindings,std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v5; // rbx
  __int64 *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 *v10; // r14
  __int64 i; // r8
  bool v12; // al
  __int64 *v13; // r9
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-10h]

  if ( a1 != a2 )
  {
    v5 = a1 + 2;
    if ( a1 + 2 != a2 )
    {
      v6 = a1;
      do
      {
        std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
          &v14,
          v5,
          a3,
          v5);
        if ( CreativeFramework::TargetedContentLayoutHelpers::less_than_special_bindings::operator()(
               v7,
               (__int64)&v14,
               (__int64)a1) )
        {
          std::_Move_backward<std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item> *,std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item> *>(
            a1,
            v5,
            v6 + 4);
          v9 = a1;
        }
        else
        {
          v10 = v6;
          for ( i = (__int64)v6; ; i = (__int64)v10 )
          {
            v12 = CreativeFramework::TargetedContentLayoutHelpers::less_than_special_bindings::operator()(
                    v8,
                    (__int64)&v14,
                    i);
            v9 = v13;
            if ( !v12 )
            {
              break;
            }
            std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::operator=(v13, v10);
            v10 -= 2;
          }
        }
        std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::operator=(v9, &v14);
        if ( v15 )
        {
          std::_Ref_count_base::_Decref(v15);
        }
        v5 += 2;
        v6 += 2;
      }
      while ( v5 != a2 );
    }
  }
}
