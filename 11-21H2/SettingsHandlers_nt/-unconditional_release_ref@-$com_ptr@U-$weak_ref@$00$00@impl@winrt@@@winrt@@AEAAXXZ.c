/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FC60
 * Callers:
 *     ?make_weak_ref@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x18012F140 (-make_weak_ref@-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windo.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref(
        volatile signed __int32 **a1,
        __int64 a2)
{
  volatile signed __int32 *v2; // r8
  __int64 v3; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( _InterlockedExchangeAdd(v2 + 7, 0xFFFFFFFF) == 1 && v2 )
  {
    v3 = (unsigned int)_InterlockedDecrement(&`winrt::get_module_lock'::`2'::s_lock);
    if ( (int)v3 < 0 )
    {
      _o_terminate(v3, a2, v2);
      __debugbreak();
      JUMPOUT(0x18012FCB0LL);
    }
    operator delete((void *)v2);
  }
}
