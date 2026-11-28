/*
 * XREFs of ?put@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@QEAAPEAPEAU?$weak_ref@$00$00@impl@2@XZ @ 0x180115AC4
 * Callers:
 *     ?make_weak_ref@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x18015DB94 (-make_weak_ref@-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Fou_ea_18015DB94.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ @ 0x180116088 (-unconditional_release_ref@-$com_ptr@U-$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

_QWORD *__fastcall winrt::com_ptr<winrt::impl::weak_ref<1,1>>::put(_QWORD *a1, __int64 a2)
{
  if ( *a1 )
    winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref(a1, a2);
  return a1;
}
