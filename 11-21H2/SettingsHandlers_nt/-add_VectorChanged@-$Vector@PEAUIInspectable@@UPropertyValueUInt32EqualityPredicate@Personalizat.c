/*
 * XREFs of ?add_VectorChanged@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAUEventRegistrationToken@@@Z @ 0x18004C160
 * Callers:
 *     <none>
 * Callees:
 *     ?AddEventHandler@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAUEventRegistrationToken@@@Z @ 0x180032404 (-AddEventHandler@-$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Wi.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::add_VectorChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  result = Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>::AddEventHandler(
             a1 + 128,
             a2,
             a3);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
  return result;
}
