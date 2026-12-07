/*
 * XREFs of ?put@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@QEAAPEAPEAU?$weak_ref@$00$00@impl@2@XZ
 * Callers:
 *     ?make_weak_ref@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ
 */

volatile signed __int32 **__fastcall winrt::com_ptr<winrt::impl::weak_ref<1,1>>::put(volatile signed __int32 **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref(a1);
  }
  return a1;
}
